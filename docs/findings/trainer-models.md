# Trainers with a 3D model in battle: proposed names

Status: **semantics verified (static)**, nothing matched, nothing run. Every name below is a
guess about the word; the classes `btl::BattleViewSystem` and `btl::BtlvModelTrainer` are the
game's own (RTTI). None of these lines is in `config/as-v1.4/symbols.txt`: that needs the owner's
yes. Found by Cipher, each function read again for this note (26 Dec 2026).

## DllBattle

Offsets are the same in Omega Ruby (`config/or-v1.4/map.csv`, all `same`).

| Address | Proposed symbol | What shows it |
|---|---|---|
| `0x0003F084` | `_ZN3btl16BattleViewSystem17GetTrainerModelNoEi` | slot 64. Player: 4 or 5 (0 or 1 for the two older games' heroes); -1 for none; else the class's number from `0x004E7BD4`. Also returns 15 to 18 for two special cases asked through slots 68 to 70 |
| `0x0005B1A0` | `_ZN3btl16BtlvModelTrainer9LoadModelEv` | asks slot 64 of the view, creates the model through `0x00453970`, keeps it at +0x108 |
| `0x0005B05C` | `_ZN3btl16BtlvModelTrainer10SetUpModelEv` | adds the model to the scene, hides it through slot 32, creates its light (+0x10C, +0x114) |
| `0x0004BF40` | `_ZN3btl16BtlvModelTrainer10SetVisibleEb` | slot 32. Calls `0x00455800`, keeps the flag at +0x4E |
| `0x0005C6D0` | `_ZN3btl16BtlvModelTrainer17SetLightDirectionEi` | copies three floats, chosen by model number and situation, to +0x120; `DllBattle:0x0004860C` passes them to the `gfl::grp::g3d::Light` at +0x114 |
| `0x0005E0A8` | `_ZN3btl16BattleViewSystem10StartSceneEi` | keeps the scene number at +0x6B6, sets the step at +0x6C8 to 0 |
| `0x0005D954` | `_ZN3btl16BattleViewSystem14UpdateSceneEndEb` | returns 1 once the scene is over. Not a pure question: it also moves the step at +0x6C8 on |
| `0x00090310` | `_Z18FinishTrainerThrowPvS_` | work is the second argument. Hides both throwers (slot 32), and also shows and places the Pokémon and moves the camera. Called twice by `DllBattle:0x00082354`; the arguments' types are open |
| `0x0008DA54` | `_Z24SceneStepTrainerPositionP13Unk_SceneArgsPN3btl16BattleViewSystemEP14Unk_SceneRange` | step 151 |
| `0x00086588` | `_Z24SceneStepTrainerRotationP13Unk_SceneArgsPN3btl16BattleViewSystemEP14Unk_SceneRange` | step 152; degrees to radians |
| `0x00081000` | `_Z23SceneStepTrainerVisibleP13Unk_SceneArgsPN3btl16BattleViewSystemEP14Unk_SceneRange` | step 154 |
| `0x0008D960` | `_Z22SceneStepTrainerMotionP13Unk_SceneArgsPN3btl16BattleViewSystemEP14Unk_SceneRange` | step 155; motion, then loop |
| `0x00091B5C` | `_Z27SceneStepTrainerMotionSpeedP13Unk_SceneArgsPN3btl16BattleViewSystemEP14Unk_SceneRange` | step 156 |

The steps are entries of a table of handlers at `DllBattle:0x001096D4`, indexed by the step number
and called by `DllBattle:0x000137B8`.

## code.bin

`Unk_458310` is the 0x94-byte model object, `Unk_453970` the list that owns it, `Unk_4E7BD4` a
trainer class's entry, `Unk_1F0558` a
trainer read from a record, `Unk_1E3EE0` the Battle Maison's object. DllDendouDemo, DllHologramMail, DllSangoIntro, DllSequence and
DllTrainerCase use the model functions too, so the names say nothing about battles.

| Address | Omega Ruby | Proposed symbol | What shows it |
|---|---|---|---|
| `0x004E7BD4` | `0x004E7BDC` | `_ZN10Unk_4E7BD410GetModelNoEv` | -1 for classes 0x25 and 0x77, for 0xFF and for 15 and up |
| `0x004E7C14` | `0x004E7C1C` | `_ZN10Unk_4E7BD415GetEntranceTypeEv` | low half of the byte at +4; -1 when the model number is 0xFF or 15 and up. Classes 0x25 and 0x77 are not refused here |
| `0x00453970` | `0x00453978` | `_ZN10Unk_4539706CreateEPvS0_S0_` | allocates 0x94 bytes, constructor `0x00458310`, adds it to the list at +8. Argument types open |
| `0x00453880` | `0x00453888` | `_ZN10Unk_4539708IsLoadedEP10Unk_458310` | state byte is 6. Already matched as `sub_00453880` |
| `0x00453704` | `0x0045370C` | `_ZN10Unk_4539706DeleteEP10Unk_458310` | takes it out of the list, destroys and frees it; 0 when it is not loaded |
| `0x004559B4` | `0x004559BC` | `_ZN10Unk_45831012ChangeMotionEi` | ignores a number past the end of its motion set |
| `0x00455C64` | `0x00455C6C` | `_ZN10Unk_45831013SetMotionLoopEb` | flag 0x20 at +0x140 of the motion, then face and mouth |
| `0x00455850` | `0x00455858` | `_ZN10Unk_45831016IsMotionFinishedEv` | end frame not after the current one; 0 without a motion |
| `0x00457B0C` | `0x00457B14` | `_ZN10Unk_45831014SetMotionSpeedEf` | body through `0x003C18BC`, then face and mouth |
| `0x00457CD4` | `0x00457CDC` | `_ZN10Unk_45831020SetMotionBlendLengthEf` | +0x128 of the motion, see below |
| `0x00458214` | `0x0045821C` | `_ZN10Unk_45831016RequestModelFileEPv` | asks archive 0x85 for the first of the model's five files (table at `0x00586B8A`), result to +8. Only when the byte at +2 is 0; for 1 it goes another way, through `0x0049F008`. Argument type open |
| `0x001F0228` | `0x001F0228` | `_ZN10Unk_1F05586UnpackEPKv` | fills a trainer object (0x38 bytes, constructor `0x001F0558`) from a stored record; does nothing when the record's word at +8 is 0. Used by `0x001ECB70` for four records and by `DllBattle:0x00018BD0` |
| `0x001E3EE0` | `0x001E3EE0` | `_ZN10Unk_1E3EE011LoadTrainerEii` | Battle Maison: place, then trainer number. Archive 0xB9 when the byte at +0x838 is set, else 0xB7. Called by `DllField:0x000957D4` |

Omega Ruby, for addresses named only in the text: `0x001E3F98`, `0x001E400C`, `0x001ECB70`,
`0x001F0558`, `0x003C18BC`, `0x003C1CDC`, `0x003C28C4`, `0x003C46CC` and the file table
`0x00586B8A` are the same; `0x00455800` and `0x00458310` are 8 higher.

## The blend length

- `0x00457CD4` writes +0x128 of the motion object. `0x003C1CDC` and `0x003C28C4`
  mix the old motion in while fewer frames than that have passed.
- Its caller is `DllTrainerCase:0x00002A44`, right before `0x004559B4`.
- `0x003C46CC` (slot 6 of `proj::motion::Motion`), which starts a motion, writes the field itself:
  8.0 when the motion number changes, 0.0 when it stays the same. `0x004559B4` then sets 0.0
  again if the field was 0.0 before the call. So the value set beforehand only turns mixing on;
  its size is lost, and starting the same motion again turns mixing off.

## Which Battle Maison list is which

`0x001E3F98` and `0x001E400C` limit a count to 19 only while the byte at +0x838 is 0. The normal
Maison ends after 20 battles and the Super one goes on, so archive 0xB7 should be the normal list
and 0xB9 the Super one (concluded, not run).

## Not proposed

- `DllBattle:0x0005DBAC`: three instructions that set two arguments (1 and 0) and run into
  `0x0005DBB8`, which `0x0003A454`, `0x0003ED24` and `0x0003F340` call directly. The second is
  the real function (place the trainers of one side, start their throw; argument 1 is the
  player's side) and has no entry in `functions.csv` yet. A name should wait for that start, which
  needs the owner's yes.

## When the names are approved

- A module reaches a code.bin function through its own import stub, so each stub needs its own
  line, as `_ZdlPv` has.
- `0x00453880` is matched under its address name in `src/main/generated/tiny_004.cpp`; source,
  name and record have to change together.
