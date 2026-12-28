// file: src/main/unsorted/sub_00242028__0x00242028.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00242028 sub_00242028
struct Unk_Cell2 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void Mark(u32 on);
};
extern "C" void sub_00242028(void* self, Unk_Cell2* cell, u32 kind) {
    if (kind == 0 || kind == 1) {
        cell->Mark(1);
    }
}
