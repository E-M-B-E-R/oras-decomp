// file: src/main/unsorted/f_DllStatus_0000A688__DllStatus_0x0000A688.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x0000A688 f_DllStatus_0000A688 set=fpreg
struct Unk_Place {
    f32 unk_0[8];
};
struct Unk_PlaceSource {
    Unk_Place m_place;
    u32 unk_20;
    u32 unk_24;
};
struct Unk_PlaceOwner {
    u8 pad_0[0x20];
    Unk_PlaceSource m_source;
};
extern "C" void f_DllStatus_0000A688(Unk_PlaceOwner* me, const Unk_PlaceSource* source) {
    me->m_source = *source;
}
