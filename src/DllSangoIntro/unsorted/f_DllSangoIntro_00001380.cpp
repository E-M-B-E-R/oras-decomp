// file: src/main/unsorted/f_DllSangoIntro_00001380__DllSangoIntro_0x00001380.cpp
// The same code as DllFieldDemo:0x000019DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSangoIntro:0x00001380 f_DllSangoIntro_00001380
extern "C" u32 f_DllSangoIntro_00000248(u32 kind);
extern "C" bool f_DllSangoIntro_00001380() {
    u32 state = f_DllSangoIntro_00000248(1);
    return state == 3 || state == 4;
}
