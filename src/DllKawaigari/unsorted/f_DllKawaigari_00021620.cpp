// file: src/main/unsorted/f_DllKawaigari_00021620__DllKawaigari_0x00021620.cpp
// The same code as DllKawaigari:0x0002007C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllKawaigari:0x00021620 f_DllKawaigari_00021620
extern "C" const u16 data_DllKawaigari_00044000[16];
extern "C" const u16* data_DllKawaigari_000E8690;
static inline u16 FirstBit(const u16* table, u16 value) {
    data_DllKawaigari_000E8690 = table;
    if (value & 0xFF00) {
        if (value & 0xF000) {
            return table[value >> 12];
        }
        return table[value >> 8] + 4;
    }
    if (value & 0xF0) {
        return table[value >> 4] + 8;
    }
    return table[value] + 12;
}
extern "C" u16 f_DllKawaigari_00021620(u32 value) {
    const u16* table = data_DllKawaigari_00044000;
    if ((value >> 16) != 0) {
        return FirstBit(table, value >> 16);
    }
    return FirstBit(table, value) + 16;
}
