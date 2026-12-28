// file: src/main/unsorted/f_DllSequence_0000BCF4__DllSequence_0x0000BCF4.cpp
#include "Unk_Vector3.h"
#include "types.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

class Unk_FieldModel {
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
    virtual void SetPosition(const Vec3& position);
    virtual void GetPosition(Vec3* position);
    virtual void SetRotation(const Vec3& rotation);
};

struct Unk_Matrix {
    f32 m[3][4];
};

class Unk_Model {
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
    virtual s32 FindJoint(const char* name);
    virtual void vf24();
    virtual void GetJointMatrix(s32 joint, Unk_Matrix* matrix);
};

struct Unk_PokeModel {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;

    Vec3 GetPosition() const { return m_position; }
    Vec3 GetRotation() const { return m_rotation; }
};

struct Unk_Trainer;
struct Unk_Effect;

struct Unk_Entry {
    Unk_Trainer* m_trainer;
    Unk_FieldModel* m_fieldModel;
    Unk_Model* m_model;
    Unk_PokeModel* m_pokeModel;
    Unk_Effect* m_effect;
    void* m_sound;
};

class Unk_Light;
struct Unk_LightList {
    void* m_names;
    Unk_Light** m_lights;
    s32 m_count;
    u32 unk_C;
};

struct Unk_PokeSlot {
    s32 m_index;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_System {
    void* m_heap;
    void* unk_4;
    void* unk_8;
    void* m_scene;
    void* m_camera;
    u8 pad_14[0x4];
    s32 unk_18;
    u32 unk_1C;
    s32 unk_20;
    u32 unk_24;
    u8 pad_28[0x44];
    void* unk_6C;
    u8 pad_70[0x10];
    void* unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x4];
    Unk_PokeSlot m_slots[6];
    u8 pad_F8[0x68];
    Unk_LightList m_lightList;
};

class Unk_Command {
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

    u32 unk_4;
    u32 unk_8;
    Unk_System* m_system;
    Unk_Entry* m_entries;
    void* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

struct Unk_Items {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// an animation made from a resource
class Unk_Anim {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Create(void* heaps, void* scene, void* resource, u32 index);
};

class t_DllSequence_00000588 : public Unk_Anim {
public:
    t_DllSequence_00000588();
    u8 unk_4[0xC];
};
class t_DllSequence_00000598 : public Unk_Anim {
public:
    t_DllSequence_00000598();
    u8 unk_4[0x18];
};
class t_DllSequence_000005A8 : public Unk_Anim {
public:
    t_DllSequence_000005A8();
    u8 unk_4[0xC];
};

extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
}

inline void* operator new(u32 size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](u32 size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

class Unk_CommandFollow : public Unk_Command {
public:
    s32 m_target;
    char m_joint[0x20];
};

struct Unk_ModelBody {
    u8 pad_0[0x140];
    u32 m_flags;
};
struct Unk_MadeModel {
    u8 pad_0[0x20];
    Unk_ModelBody* m_body;
};
struct Unk_ModelSetup {
    bool unk_0;
    u32 unk_4;
    u8 pad_8[2];
    bool unk_A;
    u8 pad_B;
    bool unk_C;
    u8 unk_D;
    u8 pad_E[6];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u8 pad_20[0xC];
    u32 unk_2C;
};
class Unk_CommandCreatePokeModel : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 m_kind;
    s32 unk_38;
    u32 unk_3C;
    bool unk_40;
    Unk_MadeModel* m_model;
    u32 unk_48;
    Unk_ModelSetup m_setup;
};

//! DllSequence:0x0000BCF4 f_DllSequence_0000BCF4
extern "C" u32 f_DllSequence_00000788(u32 heap);
extern "C" void f_DllSequence_0000BCF4(Unk_CommandCreatePokeModel* self) {
    if (self->unk_40) {
        return;
    }
    if (self->m_kind == 0) {
        self->m_setup.unk_D = 0;
    } else if (self->m_kind == 1) {
        self->m_setup.unk_D = 1;
    } else if (self->m_kind == 2) {
        self->m_setup.unk_D = 2;
    }
    self->m_setup.unk_A = false;
    self->m_setup.unk_C = true;
    self->m_setup.unk_0 = true;
    self->m_setup.unk_1C = self->m_system->unk_88;
    if (self->unk_3C != 0) {
        self->m_setup.unk_4 = self->m_system->unk_84;
    }
    if (self->m_system->unk_8C != 0) {
        self->m_setup.unk_14 = self->m_system->unk_8C;
    } else {
        self->m_setup.unk_14 = f_DllSequence_00000788(0xC);
    }
    if (self->m_system->unk_90 != 0) {
        self->m_setup.unk_18 = self->m_system->unk_90;
    } else {
        self->m_setup.unk_18 = f_DllSequence_00000788(0xC);
    }
    for (s32 i = 0; i < 6; i++) {
        if (self->m_system->m_slots[i].m_index == self->m_index) {
            self->unk_3C = 1;
            self->m_setup.unk_2C = self->m_system->m_slots[i].unk_8;
            self->m_setup.unk_4 = self->m_system->m_slots[i].unk_C;
            break;
        }
    }
    self->vf12();
}
