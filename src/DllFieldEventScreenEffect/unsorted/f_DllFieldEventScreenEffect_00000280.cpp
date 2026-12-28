// file: src/main/unsorted/f_DllFieldEventScreenEffect_00000280__DllFieldEventScreenEffect_0x00000280.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! DllFieldEventScreenEffect:0x00000280 f_DllFieldEventScreenEffect_00000280 set=fpreg
struct Vec3Like { u32 x, y, z; };
struct Pair { u32 x, y; };
struct Shape { u32 unk_0[7]; Vec3Like m_place; Pair m_size; };
extern "C" void f_DllFieldEventScreenEffect_00000280(Shape* me, Vec3Like place, Pair size) {
    me->m_place = place;
    me->m_size = size;
}
