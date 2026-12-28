// file: src/main/unsorted/f_DllStatus_000030D0__DllStatus_0x000030D0.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x000030D0 f_DllStatus_000030D0
extern "C" f32 f_DllStatus_000030D0(u32 part, u32 whole) {
    return static_cast<f32>(part) / static_cast<f32>(whole);
}
