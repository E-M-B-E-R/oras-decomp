// file: src/main/unsorted/f_DllUSGymEsper_00000C74.cpp
#include "types.h"

// Slot 4 of field::EventGymEsper: runs the step the byte at +0x24 names, passing its argument on.
// Names and argument types are guesses.

struct Unk_EsperEvent {
    u8 pad_0[0x24];
    u8 m_mode;
};

extern "C" {
bool f_DllUSGymEsper_00000300(Unk_EsperEvent*, u32);
bool f_DllUSGymEsper_00000820(Unk_EsperEvent*, u32);
}

//! DllUSGymEsper:0x00000C74 f_DllUSGymEsper_00000C74
extern "C" bool f_DllUSGymEsper_00000C74(Unk_EsperEvent* self, u32 arg) {
    bool result = true;
    switch (self->m_mode) {
    case 1:
        result = f_DllUSGymEsper_00000300(self, arg);
        break;
    case 0:
        result = f_DllUSGymEsper_00000820(self, arg);
        break;
    }
    return result;
}
