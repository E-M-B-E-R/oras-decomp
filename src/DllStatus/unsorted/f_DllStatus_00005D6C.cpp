// file: src/main/unsorted/f_DllStatus_00005D6C__DllStatus_0x00005D6C.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x00005D6C f_DllStatus_00005D6C
extern "C" f32 f_DllStatus_00005D6C(u32 part, u32 whole) {
    return static_cast<f32>(part) / static_cast<f32>(whole);
}
