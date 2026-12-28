// file: src/main/unsorted/sub_003DBC5C.cpp
#include "types.h"

// Sets up the step callback of the event; names and types are guesses.
typedef u32 (*Unk_EventStepFunc)(void* work);

u32 sub_003EFAFC(void* work);

struct Unk_EventFieldClose {
    u8 pad_0[0x20];
    Unk_EventStepFunc m_update;  // +0x20
    u32 m_step;                  // +0x24
    u32 m_28;                    // +0x28
};

//! 0x003DBC5C sub_003DBC5C
void sub_003DBC5C(Unk_EventFieldClose* self) {
    self->m_step = 0;
    self->m_update = sub_003EFAFC;
    self->m_28 = 0;
}
