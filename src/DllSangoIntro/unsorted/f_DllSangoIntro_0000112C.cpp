// file: src/main/unsorted/f_DllSangoIntro_0000112C__DllSangoIntro_0x0000112C.cpp
// The same code as DllFieldDemo:0x0000175C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSangoIntro:0x0000112C f_DllSangoIntro_0000112C
extern "C" u32 f_DllSangoIntro_00000248(u32 kind);
extern "C" bool f_DllSangoIntro_0000112C() {
    u32 state = f_DllSangoIntro_00000248(1);
    return state == 0 || state == 1;
}
