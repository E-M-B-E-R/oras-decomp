// file: src/main/unsorted/sub_003FCE28__0x003FCE28.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x003FCE28 sub_003FCE28
struct Unk_Script { u8 pad_0[0x34]; u32 unk_34; };
class Unk_Loaded {
public:
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5();
    virtual bool IsReady();
};
struct Unk_Pawn { u8 pad_0[0x48]; Unk_Pawn* unk_48; u8 pad_4C[0x38]; Unk_Loaded* unk_84; u8 pad_88[8]; Unk_Script* unk_90; u32 unk_94; u32 unk_98; u32 unk_9C; };
extern "C" {
void sub_0014EA9C(u32, u32, u32);  // empty (the linker removed the calls)
void sub_003AB318(Unk_Pawn*, Unk_Pawn*);
u32* sub_003AB088(Unk_Pawn*, const char*);
u32 sub_003FBFE4(Unk_Pawn*, u32);
}
static inline void SetGlobal(Unk_Pawn* pawn, const char* name, u32 value) {
    u32* global = sub_003AB088(pawn, name);
    if (global != 0) {
        *global = value;
    }
}
extern "C" u32 sub_003FCE28(Unk_Pawn* pawn, Unk_Pawn* from) {
    sub_003AB318(pawn, from);
    pawn->unk_48 = pawn;
    if (!from->unk_84->IsReady()) {
        sub_0014EA9C(0, 0, 0);
    }
    if (!pawn->unk_84->IsReady()) {
        sub_0014EA9C(0, 0, 0);
    }
    SetGlobal(pawn, "g_mode", pawn->unk_98);
    SetGlobal(pawn, "g_interactive_flag", 1);
    SetGlobal(pawn, "g_ai_flag", 0);
    return sub_003FBFE4(pawn, pawn->unk_90->unk_34);
}
