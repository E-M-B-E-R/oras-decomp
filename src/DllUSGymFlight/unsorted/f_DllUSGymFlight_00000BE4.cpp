// file: src/main/unsorted/f_DllUSGymFlight_00000BE4.cpp
#include "types.h"

// Slot 8 of field::FieldUniqueSequenceGymFlight: takes its parts down.
// All names and argument types are guesses.

class Unk_FlightPart {
public:
    virtual ~Unk_FlightPart();
};

// The object at +0xC: its destructor is reached through the import veneer at 0x1D0.
struct t_DllUSGymFlight_000001D0 {
    ~t_DllUSGymFlight_000001D0();
};

struct Unk_FlightSeq {
    u8 pad_0[0xC];
    t_DllUSGymFlight_000001D0* m_C;
    u8 pad_10[0xC];
    Unk_FlightPart* m_parts[7];
    u8 m_38[4];
};

extern "C" {
void f_DllUSGymFlight_000001C0(u32, u32);
void f_DllUSGymFlight_000001C8(void*);
}

//! DllUSGymFlight:0x00000BE4 f_DllUSGymFlight_00000BE4 set=fpreg
extern "C" void f_DllUSGymFlight_00000BE4(Unk_FlightSeq* self) {
    f_DllUSGymFlight_000001C0(0xA002E, 0);
    f_DllUSGymFlight_000001C8(self->m_38);
    for (s32 i = 0; i < 7; i++) {
        if (self->m_parts[i] != 0) {
            delete self->m_parts[i];
        }
        self->m_parts[i] = 0;
    }
    if (self->m_C != 0) {
        delete self->m_C;
    }
    self->m_C = 0;
}
