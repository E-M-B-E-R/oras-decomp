// file: src/main/unsorted/sub_00401084__0x00401084.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x00401084 sub_00401084
struct Unk_Script { u8 pad_0[0x34]; u32 unk_34; };
struct Unk_Pawn { u8 pad_0[0x90]; Unk_Script* unk_90; u32 unk_94; u32 unk_98; u32 unk_9C; };
extern "C" {
void sub_003BD790(Unk_Pawn*);
u32* sub_003AB088(Unk_Pawn*, const char*);
u32 sub_003FBFE4(Unk_Pawn*, u32);
}
static inline void SetGlobal(Unk_Pawn* pawn, const char* name, u32 value) {
    u32* global = sub_003AB088(pawn, name);
    if (global != 0) {
        *global = value;
    }
}
extern "C" u32 sub_00401084(Unk_Pawn* pawn) {
    sub_003BD790(pawn);
    SetGlobal(pawn, "g_ai_flag", 1);
    SetGlobal(pawn, "g_interactive_flag", 0);
    SetGlobal(pawn, "g_mode", pawn->unk_9C);
    return sub_003FBFE4(pawn, pawn->unk_90->unk_34);
}
