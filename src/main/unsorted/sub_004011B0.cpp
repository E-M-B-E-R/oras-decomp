// file: src/main/unsorted/sub_004011B0__0x004011B0.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x004011B0 sub_004011B0
struct Unk_Script { u8 pad_0[0x34]; u32 unk_34; };
struct Unk_Pawn { u8 pad_0[0x48]; Unk_Pawn* unk_48; u8 pad_4C[0x44]; Unk_Script* unk_90; u32 unk_94; u32 unk_98; u32 unk_9C; };
extern "C" {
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
extern "C" u32 sub_004011B0(Unk_Pawn* pawn, Unk_Pawn* from) {
    sub_003AB318(pawn, from);
    pawn->unk_48 = pawn;
    SetGlobal(pawn, "g_ai_flag", 1);
    SetGlobal(pawn, "g_interactive_flag", 0);
    SetGlobal(pawn, "g_mode", pawn->unk_9C);
    return sub_003FBFE4(pawn, pawn->unk_90->unk_34);
}
