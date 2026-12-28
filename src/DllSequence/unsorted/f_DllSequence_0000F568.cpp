// file: src/main/unsorted/f_DllSequence_0000F568__DllSequence_0x0000F568.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllSequence:0x0000F568 f_DllSequence_0000F568
struct Unk_System { u8 pad_0[0x268]; void* models; };
struct Unk_Command { u8 pad_0[0xC]; Unk_System* system; u8 pad_10[0x24]; void* model; u8 pad_38[0x80]; void* memory; };
extern "C" void f_DllSequence_000005D8(void* models, void* model);
extern "C" void f_DllSequence_00000198(void* memory);
extern "C" void f_DllSequence_0000F568(Unk_Command* self) {
    if (self->model != 0) {
        f_DllSequence_000005D8(self->system->models, self->model);
        self->model = 0;
    }
    if (self->memory != 0) {
        f_DllSequence_00000198(self->memory);
        self->memory = 0;
    }
}
