#!/usr/bin/env python3
"""Host-only contract witness; no HDL simulation. Run with Python 3.10+."""
import argparse
import csv
import hashlib
import math
from pathlib import Path
import random

ROOT = Path(__file__).resolve().parent
TOKEN_DEPTH, CU_DEPTH = 2555, 256
WIDTHS = (256, 128, 45, 10)


def pack(fields):
    assert len(fields) == len(WIDTHS)
    word = 0
    for val, width in zip(fields, WIDTHS):
        assert 0 <= val < 1 << width
        word = (word << width) | val
    return word


def unpack(word):
    vals = []
    for width in reversed(WIDTHS):
        vals.append(word & ((1 << width) - 1))
        word >>= width
    assert word == 0
    return tuple(reversed(vals))


class Meta:
    """Abstract stateful port contract with one retained response per kind.
    step/consume represent distinct edges; no literal RTL implementation.
    Physical stored data survives flush; logical maps do not.
    """
    def __init__(self):
        self.tokens = [dict(), dict()]
        self.payload = [dict(), dict()]
        self.flush()

    def flush(self):
        self.state = ["FREE"] * 2
        self.owner = [None] * 2
        self.count = [0] * 2
        self.maps = [dict(), dict()]
        self.leaves = [set(), set()]
        self.pending = {"token": None, "cu": None}
        self.cache = None

    def begin(self, bank, tag):
        assert self.state[bank] == "FREE"
        assert "WRITING" not in self.state
        self.state[bank] = "WRITING"
        self.owner[bank] = tag
        self.count[bank] = 0
        self.maps[bank].clear()
        self.leaves[bank].clear()

    def write_token(self, bank, word):
        assert self.state[bank] == "WRITING"
        idx = self.count[bank]
        assert idx < TOKEN_DEPTH and 0 <= word < 1 << 64
        self.tokens[bank][idx] = word
        self.count[bank] += 1
        if (word >> 40) & 1 and (word >> 41) & 1:
            cu = (word >> 32) & 255
            assert cu not in self.leaves[bank]
            self.leaves[bank].add(cu)

    def write_cu(self, bank, cu, fields, intra):
        assert self.state[bank] == "WRITING"
        assert 0 <= cu < CU_DEPTH and cu not in self.maps[bank]
        self.payload[bank][cu] = pack(fields)
        self.maps[bank][cu] = bool(intra)

    def seal(self, bank):
        assert self.state[bank] == "WRITING"
        assert self.count[bank] and self.leaves[bank] == set(self.maps[bank])
        self.state[bank] = "SEALED"  # abstract atomic close/drain ack

    def acquire(self, bank, tag):
        assert self.state[bank] == "SEALED" and "READING" not in self.state
        assert self.owner[bank] == tag
        self.state[bank] = "READING"

    def request(self, kind, bank, idx, tag):
        assert self.state[bank] == "READING" and tag == self.owner[bank]
        assert self.pending[kind] is None
        if kind == "token":
            assert 0 <= idx < self.count[bank]
            answer = self.tokens[bank][idx]
        else:
            assert self.cache is None and idx in self.maps[bank]
            answer = (unpack(self.payload[bank][idx]), self.maps[bank][idx])
        # payload and identity are captured at request edge, consumed later
        self.pending[kind] = (bank, idx, tag, answer)

    def consume(self, kind, bank, idx, tag):
        response = self.pending[kind]
        assert response is not None and response[:3] == (bank, idx, tag)
        assert self.state[bank] == "READING" and self.owner[bank] == tag
        self.pending[kind] = None
        if kind == "cu":
            self.cache = response
        return response[3]

    def group(self, bank, cu, tag):
        assert self.cache is not None and self.cache[:3] == (bank, cu, tag)
        return self.cache[3]

    def cu_end(self):
        assert self.cache is not None
        self.cache = None

    def release(self, bank):
        assert self.state[bank] == "READING"
        assert self.cache is None and all(p is None for p in self.pending.values())
        self.state[bank] = "FREE"
        self.owner[bank] = None


def expect_reject(func):
    try:
        func()
    except AssertionError:
        return
    raise RuntimeError("negative test unexpectedly accepted")


def source_replay(tokens, cus):
    out = [("ctu_begin",)]
    for t in tokens:
        if not t >> 41 & 1:
            continue
        out.append(("node", t))
        if t >> 40 & 1:
            ident = t >> 32 & 255
            f, intra = cus[ident]
            if not (f[0] >> 25 & 1):
                assert intra
                out.append(("intra", ident, f[2]))
            out += [("cu_begin", ident, f[0] >> 19, f[1], f[3]),
                    ("cu_end", ident)]
    return out + [("ctu_end",)]


def model_replay(m, bank, tag, rng, other=None):
    out = [("ctu_begin",)]
    n = m.count[bank]
    for idx in range(n):
        m.request("token", bank, idx, tag)
        held = m.pending["token"]
        if other is not None and idx < CU_DEPTH:
            ob, ot, oc = other
            m.write_token(ob, ot[idx])
            m.write_cu(ob, idx, *oc[idx])
        for _ in range(rng.randrange(4)):
            assert m.pending["token"] == held
        t = m.consume("token", bank, idx, tag)
        if not (t >> 41 & 1):
            continue
        out.append(("node", t))
        if t >> 40 & 1:
            ident = t >> 32 & 255
            m.request("cu", bank, ident, tag)
            held = m.pending["cu"]
            for _ in range(rng.randrange(4)):
                assert m.pending["cu"] == held
            f, intra = m.consume("cu", bank, ident, tag)
            for _ in range(12):  # abstract repeated group cache lookups
                assert m.group(bank, ident, tag) == (f, intra)
            if not (f[0] >> 25 & 1):
                assert intra
                out.append(("intra", ident, f[2]))
            out += [("cu_begin", ident, f[0] >> 19, f[1], f[3]),
                    ("cu_end", ident)]
            m.cu_end()
    out += [("ctu_end",)]
    m.release(bank)
    return out


def fixtures(rng, nodes):
    # Synthetic storage-capacity pattern, not legal VVC tree/picture.
    cus = {}
    for c in range(CU_DEPTH):
        f = [rng.getrandbits(w) for w in WIDTHS]
        intra = c % 2 == 0
        f[0] = (f[0] & ~(1 << 25)) | (int(not intra) << 25)
        cus[c] = (tuple(f), intra)
    ts = [(1 << 41) | (1 << 40) | c << 32 | rng.getrandbits(32)
          for c in range(CU_DEPTH)]
    # Include legacy skip tokens (not generated by production writer).
    ts += [(int(i % 5 != 0) << 41) | rng.getrandbits(32)
           for i in range(nodes - CU_DEPTH)]
    return ts, cus


def main():
    args = argparse.ArgumentParser()
    args.add_argument("--design", type=Path, help="optional exact filterless Design root")
    args.add_argument("--report", type=Path, help="optional synthesis report")
    a = args.parse_args()
    rows = list(csv.DictReader((ROOT.parent / "docs/SYNTAX_METADATA_MEMORY_CONTRACT.csv").open()))
    for r in rows:
        assert int(r["banks"]) * int(r["depth_per_bank"]) * int(r["width_bits"]) == int(r["logical_bits"])
    payload = sum(int(r["logical_bits"]) for r in rows[:5])
    assert payload == 551808 and sum(WIDTHS) == 439
    bram = 2 * math.ceil(TOKEN_DEPTH / 512) + math.ceil(sum(WIDTHS) / 72)
    assert bram == 17
    print(f"CAPACITY_MODEL_PASS payload_bits={payload} payload_bytes={payload//8} bram36_geometry={bram}")
    rng = random.Random(10401)
    for i in range(4096):
        f = tuple(rng.getrandbits(w) for w in WIDTHS)
        assert unpack(pack(f)) == f
    for f in [tuple(0 for _ in WIDTHS), tuple((1 << w)-1 for w in WIDTHS)]:
        assert unpack(pack(f)) == f
    print("PACKING_MODEL_PASS random=4096 extremes=2")
    a_tag, b_tag = (0, 0, 0), (0, 1, 1)
    ts, cs = fixtures(rng, TOKEN_DEPTH)
    ts2, cs2 = fixtures(rng, CU_DEPTH)
    m = Meta()
    m.begin(0, a_tag)
    for t in ts: m.write_token(0, t)
    for c, f in cs.items(): m.write_cu(0, c, *f)
    expect_reject(lambda: m.write_token(0, 0))
    expect_reject(lambda: m.write_cu(0, 256, cs[0][0], True))
    expect_reject(lambda: m.request("token", 0, 0, a_tag))
    m.seal(0)
    m.acquire(0, a_tag)
    expect_reject(lambda: m.request("token", 0, TOKEN_DEPTH, a_tag))
    expect_reject(lambda: m.request("token", 0, 0, b_tag))
    expect_reject(lambda: m.write_token(0, 0))
    m.request("token", 0, 0, a_tag)
    expect_reject(lambda: m.request("token", 0, 1, a_tag))
    expect_reject(lambda: m.release(0))
    m.consume("token", 0, 0, a_tag)
    m.begin(1, b_tag)
    rec0 = model_replay(m, 0, a_tag, rng, (1, ts2, cs2))
    assert source_replay(ts, cs) == rec0
    m.seal(1)
    m.acquire(1, b_tag)
    rec1 = model_replay(m, 1, b_tag, rng)
    assert source_replay(ts2, cs2) == rec1
    print(f"REPLAY_MODEL_PASS tokens={len(ts)+len(ts2)} CU=512 records={len(rec0)+len(rec1)} concurrent_write_cycles=256")
    # Bank reuse/flush: old payload retained but no authorization.
    m.begin(0, (1, 0, 0))
    m.write_token(0, ts[0])
    m.write_cu(0, 0, *cs[0])
    m.seal(0)
    m.acquire(0, (1, 0, 0))
    expect_reject(lambda: m.request("cu", 0, 1, (1, 0, 0)))
    m.request("cu", 0, 0, (1, 0, 0))
    m.flush()
    assert m.payload[0][255] == pack(cs[255][0])
    expect_reject(lambda: m.consume("cu", 0, 0, (1, 0, 0)))
    print("OWNERSHIP_MODEL_PASS overflow invalid_index stale_owner write_to_reading outstanding read_before_seal release_pending stale_CU flush")
    if a.design:
        path = a.design / "00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv"
        src = path.read_text()
        for signature in ("r_token_mem [0:1][0:2554]", "r_cu_mem [0:1][0:255]",
                          "r_transform_mem [0:1][0:255]", "r_semantic_mem [0:1][0:255]",
                          "r_profile_mem [0:1][0:255]", "r_token_mem[w_metadata_bank][w_token_index]",
                          "r_cu_mem[w_metadata_bank][w_cu_index]"):
            assert signature in src, signature
        print("SOURCE_SIGNATURE_PASS sha256=" + hashlib.sha256(path.read_bytes()).hexdigest())
    if a.report:
        digest = hashlib.sha256(a.report.read_bytes()).hexdigest()
        assert digest == "385d8cacdbfa3a9feae525f22c2f9e3cd9fc3d9da0fe263cb91d840a49e8cdf6"
        print("REPORT_IDENTITY_PASS sha256=" + digest)
    print("HOST_MODEL_PASS; HDL/synthesis/decoder NOT RUN")


if __name__ == "__main__":
    main()
