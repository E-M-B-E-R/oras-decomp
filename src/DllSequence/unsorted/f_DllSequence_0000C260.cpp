// file: src/main/unsorted/f_DllSequence_0000C260__DllSequence_0x0000C260.cpp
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
void f_DllSequence_000003E8(void* model, Vec3* out);
void f_DllSequence_00000490(void* layout, u32 a, u32 b, Vec3* place);
void f_DllSequence_00000838(void* camera, s32* x, s32* y, const Vec3* place, void* viewport);
void f_DllSequence_00000840(void* trainer, const char* node, Vec3* out);
void f_DllSequence_00000848(void* trainer, const char* node, Vec3* out);
}
//! DllSequence:0x0000C260 f_DllSequence_0000C260 set=fpreg
struct Unk_CommandPaneFollowModel : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    char m_node[0x10];
};

extern "C" void f_DllSequence_0000C260(Unk_CommandPaneFollowModel* self) {
    if (self->m_entries[self->unk_34].m_model != 0) {
        Vec3 place;
        f_DllSequence_000003E8(self->m_entries[self->unk_34].m_model, &place);
        s32 y;
        s32 x;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else if (self->m_entries[self->unk_34].m_pokeModel != 0) {
        Vec3 place;
        self->m_entries[self->unk_34].m_pokeModel->GetPosition(&place);
        s32 x;
        s32 y;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else if (self->m_entries[self->unk_34].m_trainer != 0) {
        void* trainer = self->m_entries[self->unk_34].m_trainer;
        Vec3 place;
        s32 y;
        Vec3 rotation;
        f_DllSequence_00000840(trainer, self->m_node, &place);
        f_DllSequence_00000848(trainer, self->m_node, &rotation);
        s32 x;
        f_DllSequence_00000838(self->m_system->m_camera, &x, &y, &place, self->m_system->m_viewport);
        place.x = x;
        place.y = y;
        place.z = 0.0f;
        f_DllSequence_00000490(self->m_system->m_layout, self->unk_2C, self->unk_30, &place);
    } else {
        f_DllSequence_00000220(0, 0, 0);
    }
}
