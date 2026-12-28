// file: src/main/unsorted/f_DllPuzzle_00000EFC__DllPuzzle_0x00000EFC.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPuzzle:0x00000EFC f_DllPuzzle_00000EFC
struct Unk_PuzzleObject { u8 pad_0[0x20]; u8 kind; u8 pad_21[3]; void* model; };
extern "C" u32 f_DllPuzzle_00000208(void* model);
extern "C" bool f_DllPuzzle_00000EFC(Unk_PuzzleObject* me) {
    if (me->kind == 1 && f_DllPuzzle_00000208(me->model)) {
        return true;
    }
    return false;
}
