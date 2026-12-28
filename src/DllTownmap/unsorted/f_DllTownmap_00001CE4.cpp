// file: src/main/unsorted/f_DllTownmap_00001CE4__DllTownmap_0x00001CE4.cpp
#include "Vec3.h"
#include "types.h"

// the fields' names are guesses

struct Unk_TownPlate {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x3C];
    Vec3 unk_9C;
    u8 pad_A8[0x44];
    u32 unk_EC;
};

struct Unk_TownGraphic {
    u8 pad_0[0xA4];
    Unk_TownPlate* m_plate;
    u8 pad_A8[0x24];
    u8 m_mode;
};

struct Unk_TownPlace {
    Vec3 m_position;
    f32 m_w;
};

extern "C" void f_DllTownmap_00000268(Unk_TownPlace* out, void* map, u32 a, u32 number);
extern "C" void f_DllTownmap_00000270(Unk_TownPlate* plate, u32 a, u32 b, const Unk_TownPlace* place);
extern "C" void f_DllTownmap_000076AC(Unk_TownGraphic* self, u32 number);
extern "C" void f_DllTownmap_000075D4(Unk_TownGraphic* self, u32 number);

//! DllTownmap:0x00001CE4 f_DllTownmap_00001CE4 set=fpreg
static inline void PutPlate(Unk_TownPlate* plate, u32 number) {
    Unk_TownPlace place;
    f_DllTownmap_00000268(&place, plate->unk_5C, 0, number);
    f_DllTownmap_00000270(plate, 0, 0x10, &place);
    plate->unk_9C = place.m_position;
    plate->unk_EC = number;
}

// moves the plate to the place with this number
extern "C" void f_DllTownmap_00001CE4(Unk_TownGraphic* self, u32 number) {
    PutPlate(self->m_plate, number);
    if (self->m_mode == 2 || self->m_mode == 3) {
        f_DllTownmap_000076AC(self, number);
        f_DllTownmap_000075D4(self, number);
    }
}
