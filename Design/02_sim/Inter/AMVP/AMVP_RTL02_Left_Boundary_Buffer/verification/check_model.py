#!/usr/bin/env python3
"""Independent logical-entry versus bitmap/response-slot model.
This is not an HDL simulator and does not execute the SystemVerilog.
"""
import random
from collections import Counter

rng = random.Random(0xB9E02715)
counts = Counter()
ZERO = (0, 0, 0, 0)


def canonical(v, m, x, y):
    return (1, 1, x, y) if v and m else (int(v), 0, 0, 0)


class RegisterModel:
    def __init__(self):
        self.v = self.m = 0
        self.x = [None] * 16
        self.y = [None] * 16
        self.pending = False
        self.rv = self.rm = 0
        self.rx = self.ry = None

    def step(self, reset, clear, write, allow, req, ready):
        old_pending = self.pending
        slot = not old_pending or ready
        rd_ready = not reset and allow and not clear and write is None and slot
        fire = rd_ready and req is not None
        if reset:
            self.v = self.m = 0
            self.pending = False
            self.rv = self.rm = 0
        else:
            assert not ((clear or write is not None) and old_pending)
            assert not (clear and write is not None)
            if clear:
                self.v = self.m = 0
                self.rv = self.rm = 0
            elif write is not None:
                a, v, m, x, y = write
                self.v = (self.v & ~(1 << a)) | (int(v) << a)
                self.m = (self.m & ~(1 << a)) | (int(v and m) << a)
                self.x[a], self.y[a] = x, y
            if slot:
                self.pending = bool(fire)
            if fire:
                self.rv = (self.v >> req) & 1
                self.rm = (self.m >> req) & self.rv
                self.rx, self.ry = self.x[req], self.y[req]
        out = canonical(self.rv, self.rm, self.rx, self.ry) if self.pending else ZERO
        return bool(rd_ready), bool(fire), self.pending, out


class Scoreboard:
    def __init__(self):
        self.mem = [ZERO] * 16
        self.response = None

    def step(self, reset, clear, write, allow, req, ready):
        can_accept = not reset and allow and not clear and write is None and (self.response is None or ready)
        fire = can_accept and req is not None
        if reset:
            self.mem = [ZERO] * 16
            self.response = None
        else:
            if ready:
                self.response = None
            if clear:
                self.mem = [ZERO] * 16
            if write is not None:
                a, v, m, x, y = write
                self.mem[a] = canonical(v, m, x, y)
            if fire:
                self.response = self.mem[req]
        return bool(can_accept), bool(fire), self.response is not None, self.response if self.response is not None else ZERO


hw, ref = RegisterModel(), Scoreboard()


def step(reset=False, clear=False, write=None, allow=True, req=None, ready=True):
    old_pending = hw.pending
    args = reset, clear, write, allow, req, ready
    a, b = hw.step(*args), ref.step(*args)
    assert a == b, (args, a, b)
    counts['cycles'] += 1
    counts['reads'] += a[1]
    counts['writes'] += write is not None and not reset
    counts['clears'] += clear and not reset
    counts['resets'] += reset
    counts['stalls'] += old_pending and not ready and not reset
    counts['replacements'] += old_pending and ready and a[1] and not reset
    return a


def read_all():
    for i in range(16):
        assert step(req=i)[1]
    step()
    assert not hw.pending


step(reset=True)
read_all()
# Each status combination at each address, including stale nonzero payload.
for addr in range(16):
    for v in (0, 1):
        for m in (0, 1):
            step(write=(addr, v, m, -131072, 131068))
            read_all()
            counts['status_address_cases'] += 1
# Capture full boundary, then partial boundary without clearing payload.
for length in (16, 7, 16, 7):
    step(clear=True)
    for addr in range(length):
        source_addr = 16 * addr + 15
        step(write=(addr, 1, 1, 4 * source_addr, -4 * source_addr))
    read_all()
    assert ref.mem[length:] == [ZERO] * (16-length)
    counts['boundary_epochs'] += 1
# Random legal capture/read epochs; an outstanding request is held on stall.
for _ in range(10000):
    step(reset=rng.randrange(10) == 0, clear=False, allow=False)
    assert not hw.pending
    step(clear=True, allow=False)
    for _ in range(rng.randrange(17)):
        a = rng.randrange(16)
        step(write=(a, rng.randrange(2), rng.randrange(2),
                    4*rng.randrange(-32768, 32768), 4*rng.randrange(-32768, 32768)), allow=False)
    for _ in range(rng.randrange(1, 17)):
        addr = rng.randrange(16)
        while not step(req=addr, ready=rng.randrange(4) != 0, allow=rng.randrange(4) != 0)[1]:
            pass
    # Disable new reads without blocking completion.
    for _ in range(rng.randrange(5)):
        step(allow=False, ready=False)
    step(allow=False, ready=True)
    assert not hw.pending
    counts['random_epochs'] += 1
print('AMVP_RTL02_ABSTRACT_MODEL_PASS')
for k, v in counts.items():
    print(f'{k}={v}')
print('mismatches=0')
print('Scope: Python architecture model only; HDL compilation and simulation pending.')
