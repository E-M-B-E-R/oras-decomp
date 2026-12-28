// file: src/main/unsorted/f_DllUSGymFire_000010B4__DllUSGymFire_0x000010B4.cpp
#include "types.h"
#include "Vec3.h"
// The struct and field names below are guesses.

//! DllUSGymFire:0x000010B4 f_DllUSGymFire_000010B4 set=fpreg
class Unk_FirePart {
public:
    virtual ~Unk_FirePart();
    virtual void v2();
    virtual void v3();
    virtual void End();
};
struct Unk_FireSlot { Unk_FirePart* m_part; u8 pad_4[0x14]; };
struct Unk_GymFire {
    u8 pad_0[0xC];
    void* m_files;
    u32 unk_10;
    Unk_FirePart* m_ground;
    Unk_FirePart* m_walls[3];
    Unk_FirePart* m_doors[3];
    Unk_FirePart* m_light;
    u8 pad_34[8];
    Unk_FireSlot m_flames[12];
    Unk_FireSlot m_smokes[12];
    Unk_FireSlot m_sparks[12];
    Unk_FireSlot m_embers[12];
};
extern "C" void* f_DllUSGymFire_000002B0(void*);
extern "C" void f_DllUSGymFire_000002A8(void*);
extern "C" void f_DllUSGymFire_000010B4(Unk_GymFire* self) {
    if (self->m_ground != 0) {
        self->m_ground->End();
        delete self->m_ground;
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_walls[i] != 0) {
            self->m_walls[i]->End();
            delete self->m_walls[i];
        }
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_doors[i] != 0) {
            self->m_doors[i]->End();
            delete self->m_doors[i];
        }
    }
    if (self->m_light != 0) {
        self->m_light->End();
        delete self->m_light;
    }
    for (s32 i = 0; i < 12; i++) {
        delete self->m_flames[i].m_part;
        self->m_flames[i].m_part = 0;
        delete self->m_smokes[i].m_part;
        self->m_smokes[i].m_part = 0;
    }
    for (s32 i = 0; i < 12; i++) {
        delete self->m_sparks[i].m_part;
        self->m_sparks[i].m_part = 0;
        delete self->m_embers[i].m_part;
        self->m_embers[i].m_part = 0;
    }
    if (self->m_files != 0) {
        f_DllUSGymFire_000002A8(f_DllUSGymFire_000002B0(self->m_files));
    }
    self->m_files = 0;
}
