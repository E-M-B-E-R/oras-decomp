// file: src/main/unsorted/f_DllSequence_0000DF70__DllSequence_0x0000DF70.cpp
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
void* f_DllSequence_00000248(u32 size, void* heap);
void f_DllSequence_00000438(void* file, void* allocator, u32 number, u32* flags, u32 e, u32 f);
void* f_DllSequence_00000440(void* memory, u32 b, u32 c, u32 d, u32 e, u32 f);
s32 f_DllSequence_00000928(void* file, u32 b);
void* f_DllSequence_00000930(void* memory);
}

struct Unk_AnimeOptions {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

// a camera that is moved by a file
class Unk_AnimeCamera {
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
    virtual void Load(void* heap, void* allocator, void* file, u32 number, Unk_AnimeOptions* options);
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
    virtual void vf23();
    virtual void vf24();
    virtual void SetUp(void* allocator, const Vec3& target, const Vec3& position, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, u32 g);

    Unk_AnimeCamera* Get() { return m_target != 0 ? m_target : this; }

    u8 pad_4[0x90];
    Unk_AnimeCamera* m_target;
};

extern "C" {
void f_DllSequence_00000938(Unk_AnimeCamera* camera, void* allocator, void* file, u32 number, s32 count);
void f_DllSequence_00000940(Unk_AnimeCamera* camera, bool loop);
void f_DllSequence_00000948(Unk_AnimeCamera* camera, f32 frame);
f32 f_DllSequence_00000950(Unk_AnimeCamera* camera);
}

//! DllSequence:0x0000DF70 f_DllSequence_0000DF70 set=fpreg
struct Unk_CommandChangeCameraAnime : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    void* m_shared;
    u32 unk_34;
    bool m_own;
    void* m_file;
    Unk_AnimeCamera* m_camera;
    u32 unk_44;
};

static void OpenFile(Unk_CommandChangeCameraAnime* self, u16 kind) {
    void* memory = f_DllSequence_00000248(0x40, self->m_system->m_heap);
    self->m_file = memory != 0 ? f_DllSequence_00000440(memory, 0, 0, 0, 1, 0) : 0;
    f_DllSequence_00000438(self->m_file, self->m_system->m_allocator, self->unk_44, 0, 0, kind);
}

extern "C" void f_DllSequence_0000DF70(Unk_CommandChangeCameraAnime* self) {
    OpenFile(self, 1);
    Unk_AnimeOptions options = {0, 0, 0};
    if (f_DllSequence_00000928(self->m_file, 0) > 0) {
        self->m_own = true;
        options.unk_0 = 1;
        void* camera = f_DllSequence_00000248(0xB0, self->m_system->m_heap);
        self->m_camera = static_cast<Unk_AnimeCamera*>(camera != 0 ? f_DllSequence_00000930(camera) : 0);
        self->m_camera->Load(self->m_system->unk_4, self->m_system->m_allocator, self->m_file, 0, &options);
        s32 count = f_DllSequence_00000928(self->m_file, 0);
        Unk_AnimeCamera* target = self->m_camera->Get();
        f_DllSequence_00000938(target, self->m_system->m_allocator, self->m_file, 0, count);
        target = self->m_camera->Get();
        f_DllSequence_00000940(target, self->unk_34 != 0);
        if (self->m_system->unk_80 != 0) {
            f_DllSequence_00000948(self->m_camera->Get(), 0.0f);
            if (self->m_firstFrame == self->m_lastFrame) {
                self->m_lastFrame = self->m_firstFrame + static_cast<s32>(f_DllSequence_00000950(self->m_camera->Get()));
            }
        }
    } else {
        self->m_own = false;
        options.unk_0 = 0;
        void* camera = f_DllSequence_00000248(0xB0, self->m_system->m_heap);
        self->m_camera = static_cast<Unk_AnimeCamera*>(camera != 0 ? f_DllSequence_00000930(camera) : 0);
        self->m_camera->Load(self->m_system->unk_4, self->m_system->m_allocator, self->m_file, 0, &options);
    }
}
