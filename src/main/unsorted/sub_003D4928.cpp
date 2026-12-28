// file: src/main/unsorted/sub_003D4928.cpp
#include "types.h"

// Sets up the two step callbacks of the event; names and types are guesses.
typedef u32 (*Unk_EventStepFunc)(void* work);

u32 sub_003EFA64(void* work);
u32 sub_003EF9B4(void* work);

struct Unk_EventFieldOpen {
    u8 pad_0[0x1c];
    Unk_EventStepFunc m_start;   // +0x1C
    Unk_EventStepFunc m_update;  // +0x20
    u32 m_step;                  // +0x24
};

//! 0x003D4928 sub_003D4928
void sub_003D4928(Unk_EventFieldOpen* self) {
    self->m_step = 0;
    self->m_start = sub_003EFA64;
    self->m_update = sub_003EF9B4;
}
