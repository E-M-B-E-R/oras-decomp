// file: src/main/unsorted/f_DllKawaigari_000107FC__DllKawaigari_0x000107FC.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x000107FC f_DllKawaigari_000107FC set=fpreg
struct Unk_Samples {
    s16 m_count;
    s16* m_values;
};
extern "C" s32 f_DllKawaigari_0000CBA8(void* image, s32 kind);
extern "C" s32 f_DllKawaigari_0000E2FC(void* image, Unk_Samples* samples, s32 kind);
extern "C" s32 f_DllKawaigari_0000B1C8(Unk_Samples* samples, s32 kind);

extern "C" s32 f_DllKawaigari_000107FC(void* image, Unk_Samples* samples, s32 kind) {
    if (image == 0) {
        return -22;
    }
    if (samples == 0) {
        return -24;
    }
    if (kind != 0 && kind != 1 && kind != 2 && kind != 3 && kind != 4 && kind != 5 && kind != 6 && kind != 7 &&
        kind != 8 && kind != 9 && kind != 10 && kind != 11) {
        return -28;
    }
    if (f_DllKawaigari_0000CBA8(image, kind) != 0 || f_DllKawaigari_0000E2FC(image, samples, kind) != 0 ||
        f_DllKawaigari_0000B1C8(samples, kind) != 0) {
        return -1;
    }
    for (s32 i = 0; i < samples->m_count; i++) {
        if (samples->m_values[i] < 0) {
            samples->m_values[i] = 0;
        }
        samples->m_values[i] = static_cast<u16>(samples->m_values[i]) >> 1;
    }
    return 0;
}
