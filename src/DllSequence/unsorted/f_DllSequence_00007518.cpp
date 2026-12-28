// file: src/main/unsorted/f_DllSequence_00007518__DllSequence_0x00007518.cpp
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

    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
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
u32* f_DllSequence_000002A8(u32 size, void* heap);
void f_DllSequence_000004C0(void* layout, u32 pane, u32 on);
void* f_DllSequence_000004C8(void* layout, u32 pane);
void f_DllSequence_000004D0(void* pane, s32 on);
void f_DllSequence_000004E0(void* layout, Unk_LayoutSource* sources, u32 count, u32 d, u32 e, u32 f, u32 g);
u32 f_DllSequence_000004E8(void* layout, u32 pane);
void* f_DllSequence_000004F0(void* layout);
void f_DllSequence_000004F8(void* a, u32 b, u32 c);
void f_DllSequence_00000500(void* layout, Unk_LayoutSetup* setup, u32 pane, u32 d, u32 e, u32 f);
void f_DllSequence_00000508(void* pane, u16 b);
void f_DllSequence_00000510(void* memory);
}

extern "C" {
struct Unk_WindowData {
    u8 pad_0[0x2A0];
    Unk_LayoutSource m_sources[2];
    u8 pad_2C8[4];
    Unk_LayoutSetting m_setting;
};
extern const Unk_LayoutSetting data_DllSequence_0001568C;
}

struct Unk_CommandCreateLayout : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    s32 unk_38;
};

//! DllSequence:0x00007518 f_DllSequence_00007518 set=fpreg
extern "C" void f_DllSequence_00007518(Unk_CommandCreateLayout* self) {
    Unk_LayoutSource source = {0};
    u32* panes = 0;
    source.unk_0 = self->m_system->unk_280;
    source.unk_4 = self->unk_30;
    if (self->unk_38 > 0) {
        panes = f_DllSequence_000002A8(self->unk_38 * 4, self->m_system->m_heap);
        for (s32 i = 0; i < self->unk_38; i++) {
            panes[i] = i;
        }
    }
    Unk_LayoutSetup setup;
    setup.unk_4 = data_DllSequence_0001568C;
    setup.unk_0 = self->unk_2C;
    setup.unk_4.unk_0 = self->unk_34;
    setup.unk_4.unk_4 = panes;
    setup.unk_4.unk_8 = self->unk_38;
    setup.unk_4.unk_C = self->unk_38;
    setup.unk_4.unk_11 = self->m_system->unk_271;
    f_DllSequence_000004E0(self->m_system->m_layout, &source, 1, 1, self->m_system->unk_140, 1, 0x10000);
    f_DllSequence_000004F8(f_DllSequence_000004F0(self->m_system->m_layout),
                           f_DllSequence_000004E8(self->m_system->m_layout, self->unk_2C), 0x10000);
    f_DllSequence_00000500(self->m_system->m_layout, &setup, self->unk_2C, 1, 0, 0);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 0);
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0);
    f_DllSequence_00000508(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0x10);
    if (self->unk_38 > 0) {
        f_DllSequence_00000510(panes);
    }
    self->m_system->unk_26E = true;
}

struct Unk_CommandMsgwindowDisp : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};
