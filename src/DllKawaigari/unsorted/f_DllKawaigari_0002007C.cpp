// file: src/main/unsorted/f_DllKawaigari_0002007C__DllKawaigari_0x0002007C.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllKawaigari:0x0002007C f_DllKawaigari_0002007C
extern "C" const u16 data_DllKawaigari_000E0638[16];
extern "C" const u16* data_DllKawaigari_0010CD4C;
static inline u16 FirstBit(const u16* table, u16 value) {
    data_DllKawaigari_0010CD4C = table;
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
extern "C" u16 f_DllKawaigari_0002007C(u32 value) {
    const u16* table = data_DllKawaigari_000E0638;
    if ((value >> 16) != 0) {
        return FirstBit(table, value >> 16);
    }
    return FirstBit(table, value) + 16;
}
