// file: src/main/unsorted/sub_0014D9D4__0x0014D9D4.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0014D9D4 sub_0014D9D4
struct Unk_Motion { u8 pad_0[0x3c]; f32 rate; };
struct Unk_Model { u8 pad_0[0x10]; Unk_Motion* motion; };
struct Unk_Actor { u8 pad_0[0x4c]; Unk_Model* model; };
extern "C" void sub_0014D9D4(Unk_Actor* self, f32 rate) {
    if (self->model != 0 && self->model->motion != 0) self->model->motion->rate = rate;
}
