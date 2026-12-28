// file: src/main/unsorted/f_DllWazaOmoidashi_00000DE8__DllWazaOmoidashi_0x00000DE8.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x00000DE8 f_DllWazaOmoidashi_00000DE8
extern "C" void f_DllWazaOmoidashi_00000238(u32, u32, u32);
extern "C" void f_DllWazaOmoidashi_00000258(u32, u32, u32, u32);
extern "C" u32 f_DllWazaOmoidashi_00000250();
extern "C" u32 f_DllWazaOmoidashi_00000DE8(void* me, u32* step) {
    switch (*step) {
        case 0:
            f_DllWazaOmoidashi_00000258(2, 0, 8, 0);
            *step = 1;
            break;
        case 1:
            if (f_DllWazaOmoidashi_00000250()) {
                *step = 2;
            }
            break;
        case 2:
            return 1;
        default:
            f_DllWazaOmoidashi_00000238(0, 0, 0);
            break;
    }
    return 0;
}
