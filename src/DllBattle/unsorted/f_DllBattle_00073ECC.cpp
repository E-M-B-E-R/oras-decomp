// file: src/main/unsorted/f_DllBattle_00073ECC.cpp
#include "types.h"

extern "C" u8 f_DllBattle_00073F0C(u32 rule, u32 side, u32 index);

// the place across from a position (guessed): in rule 1 the other of two slots, in rule 2 the first and third of three swap;
// the tail branch into the next function was removed by the linker
//! DllBattle:0x00073ECC f_DllBattle_00073ECC
u8 f_DllBattle_00073ECC(u32 rule, u32 position)
{
    u32 index = position >> 1;
    switch (rule) {
    case 1:
        return f_DllBattle_00073F0C(rule, position, index ^ 1);
    case 2:
        if (index == 0) {
            index = 2;
        } else if (index == 2) {
            index = 0;
        }
        return f_DllBattle_00073F0C(rule, position, index);
    }
    return f_DllBattle_00073F0C(rule, position, 0);
}
