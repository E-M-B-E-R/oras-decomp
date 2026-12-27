# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 19,091 of 48,189 (39.62 %) | 910,160 of 9,316,872 (9.77 %) | 337,520 of 4,691,964 (7.19 %) | 572,640 of 4,624,908 (12.38 %) |
| Omega Ruby v1.4 | 19,088 of 48,189 (39.61 %) | 909,812 of 9,316,920 (9.77 %) | 337,516 of 4,691,972 (7.19 %) | 572,296 of 4,624,948 (12.37 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 15,530 | 274,872 | 3.27 % |
| 65–128 B | 7,519 | 1,789 | 547,792 | 6.52 % |
| 129–256 B | 7,550 | 1,287 | 1,175,856 | 13.99 % |
| 257–512 B | 5,913 | 388 | 1,991,774 | 23.69 % |
| 513–1024 B | 2,889 | 56 | 1,999,642 | 23.79 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 28.75 % |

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
