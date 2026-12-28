# Near misses every script has tried (16 Dec 2026)

`scripts/runner.py status` lists 41 open functions within 4 words that permutation and the
templates did not close (`build/as-v1.4/runner/needs-local-ai.txt`). Grouped by shape before any
AI-assisted attempt, so one answer can serve a group:

| Group | Count | Where | Note |
|---|---:|---|---|
| NEX deleting destructors (`nn::nex::…` slot 1, 16 B) | 16 | code.bin, DllGts, DllBattleMatch, DllField, DllBattleVideoPlayer | 6 matched (the binding, then base-destructor D0s); the rest the kept-store shape ([nex-root-object-delete.md](nex-root-object-delete.md)) |
| `xy_system::sequence::Command*` slot 2 | 4 | DllSequence | one family (`CommandCreateLight`, `MoveCameraAbs/Rel`, `PlayAnimation`): one family packet |
| `netapp::battle_match::proc::Proc*` slots 5/6 | 4 | DllBattleMatch | one family: one family packet |
| complete destructors, 36 B | 4 | DllVSDemo ×2, DllUSSecretBase, code.bin `JobTerminate` | the open D0/`r0`-vtable scheduling difference ([../foundation.md § Next actions](../../scripts/foundation.md#next-actions)) |
| `field::mmodel` move codes, 12 B | 2 | DllField | one family |
| unnamed or single | 11 | various | individually |

Packets (16 Dec, `tools/local/packets.py --list`, the near misses first, then the smallest open
functions of the same slot in the family, 10 each): `family-sequence`, `family-battle_match`,
`family-mmodel` under `build/as-v1.4/packets/`; answers come back with `scripts/runner.py import`.
The NEX group waits on the flag question.

## The 68 of 17 Dec 2026, by cause

`runner.py status` listed 68 open functions, all **one word** off. Each one's closest attempt
(any tool) was compiled again and grouped by its differing word (`scripts/nearmiss.py`'s
comparison; the grouping in `build/as-v1.4/nearmiss/n68.json`). Four causes explain 45 of
them. Every source below was checked with `tools/match.py check` in Alpha Sapphire and Omega
Ruby (`map.csv`: `same`), and `tools/honest.py` finds no trick.

| Cause | Near misses | Rule | Where it lives now |
|---|---:|---|---|
| The class's own vtable stores are dropped | 30 (`netapp::battle_match::proc::*` D0/D1) | An empty destructor over an inline base: the class's vtables are overwritten before anything can see them, so the only store is the **ancestor's**, and the members destroyed (`+0x40`) are the ancestor's. The attempts put the member in the class itself, so the literal held the class's vtable | `strategies.py` `inline-bases` (an empty segment for each class above the first store; its secondary bases are interfaces with no destructor, no store) |
| An inline setter's argument | 4 (`ProcRating` vf5 `0x5144`, `ProcSelectMatch` vf6 `0x105F4`, `ProcDigitalCard` vf5 `0xB89C`, `ProcWebBrowser` vf6 `0xA8F4`) | A constant moved **unconditionally** between a compare and a conditional store is the argument of an inline method that does the test (`SetEnd(0x1A)` with `if (m_48 == 0) m_48 = next; m_3C = 1;`). Written in place, armcc makes the move conditional too | `catalog.toml` idiom `inline-setter-argument` (`diff = ["mov", "moveq"]`) |
| A dropped argument | 2 (DllBattleHouseConnect `0xAF4`, DllField `0x29AF8`) | The game sets `r1` / `r0` before a call where ours has a `nop`: tiny.py's prototype of the callee is one argument short | `catalog.toml` idiom `dropped-argument` (`diff = ["mov", "nop"]`) |
| A twin of another class | 3 (`SecretBaseCursorModel` `0x1F30`, `vs_demo::BattleAfterView` `0x1A94`, `BattleBeforeView` `0x2818`) | twins.py named them after the twin (`NexGlobalTradeStationClient`) and kept its callee; written as their own classes, the first matches. The two views call their own slot 10 (`vf10()`, direct in a destructor): `MATCH?` only, as `match.py` does not resolve a `vf<N>` name | the views wait on a binding for `vf<N>` methods (a tools question) |

`nearmiss.py show` now names the catalog idiom whose `diff` is a group's one differing word.
The four rejected forms of the setter (a local, an empty `else`, a `switch`, other types) and
the 186 permutations already in the store are not worth repeating.

**Yield of the `inline-bases` change**, measured over every open slot 0/1 function up to
256 B (2,239): **123 functions, 5,036 B**, none of which the template wrote before (50 under
`nn::nex::RootObject`, 30 `battle_match::ProcBase`, 15 `gfl::proc::BaseProcess`, 8
`live_cup::ProcBase`, 8 `DressUpIModelResource`, 7 `actor::ActorBase`, 5 others; code.bin 64,
the rest in 6 modules). `integrate.py plan` places 87 of them (55 files); 18 NEX/pia classes
(36 functions) have a D0 and a D1 from different variants and are left for a person. The
setter's signature (a compare, an unconditional constant, a conditional store of it) is in
98 open functions, 44 of them `battle_match::ProcBase` methods: a building block for those
procs, not a generator.

**Left, with the reason** (not repeated): the 9 NEX deleting destructors that keep the base's
vtable store before the delete (the kept-store case of [nex-root-object-delete.md](nex-root-object-delete.md), 4 forms tried, deferred with the NEX flags); 4 NEX
D0s that call their own unmatched D1 (`_DDL_DataStoreMetaInfo` `0xF3C`, `0x17B0`, `0x17C8`,
`FetchContext` `0x211794`): D1 first; `RMCContext` `0x1609D0` (the linker-removed tail call);
`EventBattleReturn` `0x3E9324` (size). One-offs: DllBattle `0x7EBD4` matches with the compare's
operands in source order (`*a1 == f(0x100)`); `ldrsb`/`ldrb` (`0x139A00`), branch layout
(DllStartMenu `0x4C0`, DllSangoZukan `0x128E0`, `0x16B670`), `add` operands (4 DllSequence
`Command*` vf2, the family packet), mmodel `ldr` pair and DllField `0x90548`/`0x90560`, and
`BtlvUiLvupWin` vf3 (`0x2E12C`) were not studied this round.
