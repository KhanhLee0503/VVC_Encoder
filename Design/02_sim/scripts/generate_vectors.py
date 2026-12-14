#!/usr/bin/env python3
"""Independent, string-based primitive oracle and deterministic test vectors."""
from pathlib import Path
import random

ROOT = Path(__file__).resolve().parents[1]
RNG = random.Random(0xCABAC08)
MAX32 = (1 << 32) - 1


def fl(x, n):
    assert 0 <= x < (1 << n)
    return format(x, f'0{n}b') if n else ''


def oracle(d):
    op, x, lim, k, cutoff, dyn, first, rest = d
    if first not in (0, 1) or rest not in (0, 1):
        return None
    if op in (4, 5) and (first, rest) != (1, 1):
        return None
    if op == 0:
        return str(x) if x in (0, 1) else None
    if op == 1:
        return fl(x, k) if k <= 32 and x < 1 << k else None
    if op == 2:
        return '1' * x + ('0' if x < lim else '') if x <= lim else None
    if op == 3:
        if not 0 <= x < lim:
            return None
        n = lim.bit_length() - 1
        short = (1 << (n + 1)) - lim
        return fl(x, n) if x < short else fl(x + short, n + 1)
    if op == 4:
        if k > 32:
            return None
        prefix = ''
        while x >= 1 << k:
            x -= 1 << k
            k += 1
            prefix += '1'
        return prefix + '0' + fl(x, k)
    if op == 5:
        if not (1 <= dyn <= 31 and 1 <= cutoff and cutoff + dyn <= 32 and k <= dyn and x < 1 << dyn):
            return None
        q, r = divmod(x, 1 << k)
        if q < cutoff:
            bits = '1' * q + '0' + fl(r, k)
        else:
            cap = 32 - cutoff - dyn
            q -= cutoff
            p = 0
            while p < cap and q >= 1 << p:
                q -= 1 << p
                p += 1
            if p == cap:
                bits = '1' * (cutoff + p) + fl((q << k) | r, dyn)
            else:
                bits = '1' * (cutoff + p) + '0' + fl(q, p) + fl(r, k)
        return bits if len(bits) <= 32 else None
    if op == 6:
        return '1' * x + '0'
    return None


def plan_model(d):
    """Arithmetic plan model mirroring RTL structure; cross-checked with oracle."""
    op, x, lim, k, c, dyn, first, rest = d
    if first > 1 or rest > 1 or (op in (4, 5) and (first, rest) != (1, 1)):
        return None
    p, sep, suffix, n = 0, 0, 0, 0
    if op == 0:
        if x > 1: return None
        suffix, n = x, 1
    elif op == 1:
        if k > 32 or x >= 1 << k: return None
        suffix, n = x, k
    elif op == 2:
        if x > lim: return None
        p, sep = x, int(x < lim)
    elif op == 3:
        if x >= lim: return None
        n = lim.bit_length() - 1
        t = (1 << (n + 1)) - lim
        suffix = x if x < t else x + t
        n += int(x >= t)
    elif op == 4:
        if k > 32: return None
        a = x + (1 << k)
        n = a.bit_length() - 1
        p, sep, suffix = n - k, 1, a - (1 << n)
    elif op == 5:
        if not (1 <= dyn <= 31 and 1 <= c and c + dyn <= 32 and k <= dyn and x < 1 << dyn): return None
        q, r = x >> k, x & ((1 << k) - 1)
        if q < c:
            p, sep, suffix, n = q, 1, r, k
        else:
            e = q - c
            m = (e + 1).bit_length() - 1
            cap = 32 - c - dyn
            u = min(m, cap)
            p, sep = c + u, int(m < cap)
            n = u + k if sep else dyn
            suffix = ((e - ((1 << u) - 1)) << k) | r
        if p + sep + n > 32 or suffix >= 1 << n: return None
    elif op == 6:
        p, sep = x, 1
    else:
        return None
    return p, sep, suffix, n


def desc(op, x=0, lim=0, k=0, c=0, dyn=0, first=1, rest=1):
    return (op, x, lim, k, c, dyn, first, rest)


def main():
    directed = [desc(0,0,first=0), desc(0,1), desc(1,0,k=0), desc(1,0xA5,k=8),
                desc(1,MAX32,k=32), desc(2,0,0), desc(2,0,5,first=0,rest=0),
                desc(2,3,5,first=0), desc(2,5,5,first=0,rest=0), desc(3,0,1),
                desc(3,2,5), desc(3,3,5), desc(3,4,5), desc(3,MAX32-1,MAX32),
                desc(4,0,k=0), desc(4,6,k=1), desc(4,MAX32,k=0), desc(4,MAX32,k=32),
                desc(5,0,k=0,c=5,dyn=15), desc(5,19,k=2,c=5,dyn=15),
                desc(5,20,k=2,c=5,dyn=15), desc(5,23,k=2,c=5,dyn=15),
                desc(5,24,k=2,c=5,dyn=15), desc(5,4099,k=0,c=5,dyn=15),
                desc(5,4100,k=0,c=5,dyn=15), desc(5,32767,k=0,c=5,dyn=15),
                desc(5,31,k=0,c=17,dyn=15), desc(6,0), desc(6,40,first=0)]
    invalid = [desc(7), desc(0,2), desc(1,2,k=1), desc(1,0,k=33), desc(2,6,5),
               desc(3,0,0), desc(3,5,5), desc(4,0,k=33), desc(4,1,first=0),
               desc(5,0,k=0,c=0,dyn=15), desc(5,32768,k=0,c=5,dyn=15),
               desc(5,0,k=16,c=5,dyn=15), desc(5,0,k=1,c=18,dyn=15),
               desc(5,0,k=0,c=5,dyn=0), desc(0,1,first=2), desc(2,1,2,rest=3)]
    vectors = directed + invalid
    for op in range(7):
        for _ in range(250):
            f, r = RNG.randrange(2), RNG.randrange(2)
            if op == 0: d = desc(op,RNG.randrange(2),first=f,rest=r)
            elif op == 1:
                k = RNG.randrange(33); d = desc(op,RNG.randrange(1<<k),k=k,first=f,rest=r)
            elif op == 2:
                lim = RNG.randrange(66); d = desc(op,RNG.randrange(lim+1),lim,first=f,rest=r)
            elif op == 3:
                lim = RNG.randrange(1,1<<32); d = desc(op,RNG.randrange(lim),lim,first=f,rest=r)
            elif op == 4: d = desc(op,RNG.randrange(1<<32),k=RNG.randrange(33))
            elif op == 5:
                dyn = RNG.randrange(1,32); c = RNG.randrange(1,33-dyn); k = RNG.randrange(dyn+1)
                d = desc(op,RNG.randrange(1<<dyn),k=k,c=c,dyn=dyn)
            else: d = desc(op,RNG.randrange(65),first=f,rest=r)
            vectors.append(d)
    # Exhaustive small-domain Rice/TB sweeps complement random sampling.
    for k in range(5):
        for x in range(256):
            vectors.append(desc(5,x,k=k,c=5,dyn=15))
    for lim in range(1,33):
        for x in range(lim):
            vectors.append(desc(3,x,lim))
    def write(path, cases):
        good = bad = bins = zero = 0
        with path.open('w') as f:
            for d in cases:
                ref = oracle(d); plan = plan_model(d)
                if ref is None:
                    assert plan is None, d
                    bad += 1; n, code = -1, 0
                else:
                    assert plan is not None, d
                    p,s,v,w = plan
                    assert ref == '1'*p + '0'*s + fl(v,w), (d,ref,plan)
                    n, code = len(ref), int(ref or '0',2)
                    assert n <= 65, (d,n)
                    good += 1; bins += n; zero += n == 0
                op,x,l,k,c,dyn,first,rest = d
                f.write(f'{op} {x:08x} {l:08x} {k} {c} {dyn} {first} {rest} {n} {code:017x}\n')
        print(f'{path.name}: cases={len(cases)} legal={good} illegal={bad} zero_bin={zero} bins={bins}')
    write(ROOT/'vectors/primitive_vectors.txt',vectors)
    # Mix all opcodes, long escape codes, empty descriptors, and both bin modes.
    integration = [d for d in directed if oracle(d) is not None]
    integration += [d for d in vectors[len(directed)+len(invalid):] if oracle(d) is not None][::23][:64]
    write(ROOT/'vectors/integration_vectors.txt',integration)
    for d, expect in [(desc(6,MAX32),(MAX32,1,0,0)), (desc(2,MAX32,MAX32),(MAX32,0,0,0))]:
        assert plan_model(d) == expect
    print('HOST_ORACLE_VS_PLAN_PASS (software only; not HDL simulation)')


if __name__ == '__main__':
    main()
