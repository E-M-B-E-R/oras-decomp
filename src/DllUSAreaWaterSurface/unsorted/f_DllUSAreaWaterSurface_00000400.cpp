// file: src/main/unsorted/f_DllUSAreaWaterSurface_00000400.cpp
#include "types.h"

// Slot 8 of field::FieldUniqueSequenceAreaWaterSurface: takes its parts down.
// All names and argument types are guesses.

class Unk_WaterPart {
public:
    virtual ~Unk_WaterPart();
};

// The object at +0xC: its destructor is reached through the import veneer at 0x1A0.
struct t_DllUSAreaWaterSurface_000001A0 {
    ~t_DllUSAreaWaterSurface_000001A0();
};

struct Unk_WaterField {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_WaterSeq {
    u8 pad_0[8];
    void* m_8;
    t_DllUSAreaWaterSurface_000001A0* m_C;
    void* m_10;
    u8 pad_14[4];
    u8 m_18[0x1C];
    Unk_WaterPart* m_34;
};

extern "C" {
Unk_WaterField* f_DllUSAreaWaterSurface_00000188(void*);
void f_DllUSAreaWaterSurface_00000190(void*, Unk_WaterPart*);
void f_DllUSAreaWaterSurface_00000198(void*);
}

//! DllUSAreaWaterSurface:0x00000400 f_DllUSAreaWaterSurface_00000400
extern "C" void f_DllUSAreaWaterSurface_00000400(Unk_WaterSeq* self) {
    if (self->m_10 != 0) {
        f_DllUSAreaWaterSurface_00000190(f_DllUSAreaWaterSurface_00000188(self->m_8)->unk_34, self->m_34);
        if (self->m_34 != 0) {
            delete self->m_34;
            self->m_34 = 0;
        }
        f_DllUSAreaWaterSurface_00000198(self->m_18);
        if (self->m_C != 0) {
            delete self->m_C;
        }
    }
}
