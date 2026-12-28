# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 22,419 of 48,189 (46.52 %) | 1,389,332 of 9,316,872 (14.91 %) | 405,372 of 4,691,964 (8.64 %) | 983,960 of 4,624,908 (21.28 %) |
| Omega Ruby v1.4 | 22,414 of 48,189 (46.51 %) | 1,388,420 of 9,316,920 (14.90 %) | 405,208 of 4,691,972 (8.64 %) | 983,212 of 4,624,948 (21.26 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 16,523 | 234,724 | 2.96 % |
| 65–128 B | 7,519 | 2,761 | 454,608 | 5.73 % |
| 129–256 B | 7,550 | 2,113 | 1,022,636 | 12.90 % |
| 257–512 B | 5,913 | 887 | 1,826,110 | 23.04 % |
| 513–1024 B | 2,889 | 88 | 1,979,786 | 24.97 % |
| 1025 B and up | 1,333 | 47 | 2,409,676 | 30.40 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Cipher | the open functions of DllBattle (2,636 without import stubs, on 27 December), and main-program functions one of them needs | match/dllbattle | 2026-12-27 | the event handlers and their relatives, then the larger functions class by class | [cipher-dllbattle.md](claims/cipher-dllbattle.md) |
| Gauge | the open functions of DllField (2,810, 849 KB on 27 December), and main-program functions one of them needs | match/short-methods | 2026-12-27 | groups with the same code and the second copies of virtual methods first, then the larger functions class by class | [gauge-dllfield.md](claims/gauge-dllfield.md) |
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts and DllTitle | match/short-methods | 2026-12-24 | the longer functions of DllNuts, smallest first; later the title screen's main step 0x18184 and its set-up 0x175D8 (open ones below) | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
