// file: src/main/unsorted/sub_0014D9F0__0x0014D9F0.cpp
// The same shape as 0x0014D9D4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0014D9F0 sub_0014D9F0
struct Unk_Motion { u8 pad_0[0x40]; f32 rate; };
struct Unk_Model { u8 pad_0[0x10]; Unk_Motion* motion; };
struct Unk_Actor { u8 pad_0[0x4c]; Unk_Model* model; };
extern "C" void sub_0014D9F0(Unk_Actor* self, f32 rate) {
    if (self->model != 0 && self->model->motion != 0) self->model->motion->rate = rate;
}
