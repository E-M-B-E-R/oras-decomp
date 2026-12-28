// file: src/main/unsorted/f_DllSequence_0000AD78__DllSequence_0x0000AD78.cpp
#include "Unk_Vector3.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

struct Mtx34 {
    f32 m[3][4];
};

struct Mtx33 {
    f32 m[3][3];
};

struct Unk_DrawModel {
    u8 pad_0[0x30];
    u8 m_edge;
};

struct Unk_SeqHeaps {
    u32 unk_0;
    void* m_heap;
};

// a pokemon the sequence shows
struct Unk_SeqPoke {
    u16 m_number;
    u8 m_form;
};

// what the commands share
struct Unk_SeqSystem {
    void* m_heap;
    void* unk_4;
    Unk_SeqHeaps* m_allocator;
    void* m_scene;
    void* m_camera;
    void* m_viewport;
    u8 pad_18[0x10];
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    void* m_layout;
    u8 pad_3C[0x8];
    Unk_SeqPoke* m_pokes;
    u8 pad_48[0x38];
    void* unk_80;
    u8 pad_84[0x10];
    bool unk_94;
    u8 pad_95[0xAB];
    u32 unk_140;
    u8 pad_144[0x2C];
    Unk_DrawModel* unk_170;
    void* unk_174;
    u32 unk_178;
    u32 unk_17C;
    u32 unk_180;
    u32 unk_184;
    u8 pad_188[0xE6];
    bool unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    u8 pad_272[0xE];
    void* unk_280;
};

// a model an entry shows
class Unk_SeqModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 FindNode(const char* name);
    virtual void vf24();
    virtual void GetNodeMatrix(u32 node, Mtx34* out);
};

// what a pokemon's portrait looks like
struct Unk_SeqPlace {
    u8 pad_0[0x24];
    f32 unk_24;
    f32 unk_28;
};

// a pokemon's model
struct Unk_SeqPokeModel {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x50];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    u8 pad_24C[0x28];
    Unk_SeqPlace m_place;
    u8 pad_2A0[0x97];
    bool m_changed;

    void GetPosition(Vec3* out) const { *out = m_position; }
    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
        m_changed = true;
    }
    void SetTurn(f32 angle) {
        m_rotation.y = angle;
        m_changed = true;
    }
};

// what a command works on: one of these is set
struct Unk_SeqEntry {
    void* m_trainer;
    void* unk_4;
    Unk_SeqModel* m_model;
    Unk_SeqPokeModel* m_pokeModel;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_SeqCommand {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_SeqSystem* m_system;
    Unk_SeqEntry* m_entries;
    u32 unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
};

// where a layout takes its files from
struct Unk_LayoutSource {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// how a layout is set up
struct Unk_LayoutSetting {
    u32 unk_0;
    u32* unk_4;
    s32 unk_8;
    s32 unk_C;
    u8 unk_10;
    u8 unk_11;
};

struct Unk_LayoutSetup {
    u32 unk_0;
    Unk_LayoutSetting unk_4;
};

extern "C" {
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void* f_DllSequence_00000248(u32 size, void* heap);
void f_DllSequence_00000438(void* file, void* allocator, u32 number, u32* flags, u32 e, u32 f);
void* f_DllSequence_00000440(void* memory, u32 b, u32 c, u32 d, u32 e, u32 f);
void* f_DllSequence_00000720(void* memory);
void f_DllSequence_00000728(void* p, void* a, void* b, void* file, u32 e);
void f_DllSequence_00000730(void* scene, void* p, u32 node, u32 number);
void f_DllSequence_00000738(void* scene, u32 node, void* p);
}
//! DllSequence:0x0000AD78 f_DllSequence_0000AD78 set=fpreg
class Unk_Particle {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Show(bool on);
};

struct Unk_CommandCreateParticle : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    s32 unk_38;
    u32 unk_3C;
    void* m_file;
    Unk_Particle* m_particle;
    u32 unk_48;
    u32 unk_4C;
};

static void CreateParticle(Unk_CommandCreateParticle* self, u16 kind) {
    u32 flags[3];
    flags[0] = 0x02010000;
    flags[1] = 0x02010000;
    flags[2] = 0x02010000;
    void* memory = f_DllSequence_00000248(0x40, self->m_system->m_heap);
    self->m_file = memory != 0 ? f_DllSequence_00000440(memory, 0, 0, 0, 1, 0) : 0;
    f_DllSequence_00000438(self->m_file, self->m_system->m_allocator, self->unk_48, flags, 0, kind);
    void* particle = f_DllSequence_00000248(0x90, self->m_system->m_heap);
    self->m_particle = static_cast<Unk_Particle*>(particle != 0 ? f_DllSequence_00000720(particle) : 0);
    f_DllSequence_00000728(self->m_particle, self->m_system->m_allocator, self->m_system->m_allocator, self->m_file, 0);
    u32 node;
    if (self->unk_30 == 0) {
        node = self->m_system->unk_2C;
        if (self->unk_38 != -1) {
            f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->unk_38);
        } else {
            f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->m_system->unk_28);
        }
    } else {
        node = self->m_system->unk_34;
        f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->m_system->unk_30);
    }
    self->m_particle->Show(false);
    f_DllSequence_00000738(self->m_system->m_scene, node, self->m_particle);
    if (self->unk_4C == 0 && self->m_firstFrame == self->m_lastFrame) {
        f_DllSequence_00000220(0, 0, 0);
    }
}

extern "C" void f_DllSequence_0000AD78(Unk_CommandCreateParticle* self) {
    CreateParticle(self, 2);
}
