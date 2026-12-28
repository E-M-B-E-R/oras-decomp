// file: src/main/unsorted/sub_0014FCC4__0x0014FCC4.cpp
// Structure and field names are guesses.
#include "types.h"

//! 0x0014FCC4 sub_0014FCC4
extern "C" u32 sub_00169024(u16 value, u8 nature, u8 stat);
extern "C" u32 sub_0014FCC4(u8 level, u16 base, u8 talent, u8 effort, u8 nature) {
    u16 value = (base * 2 + talent + effort / 4) * level / 100 + 5;
    return sub_00169024(value, nature, 5);
}
