// file: src/main/unsorted/sub_00347E48__0x00347E48.cpp
// Structure and field names are guesses.
#include "types.h"

//! 0x00347E48 sub_00347E48 set=fpreg
struct Vec3Like { u32 x, y, z; };
struct Pair { u32 x, y; };
struct PlaceAndSize { Vec3Like m_place; Pair m_size; };
struct Shape { u32 unk_0; Vec3Like m_place; Pair m_size; };
extern "C" void sub_00347E48(Shape* me, Vec3Like place, Pair size) {
    me->m_place = place;
    me->m_size = size;
}
