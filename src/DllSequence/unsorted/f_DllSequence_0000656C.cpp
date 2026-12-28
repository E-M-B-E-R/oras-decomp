// file: src/main/unsorted/f_DllSequence_0000656C__DllSequence_0x0000656C.cpp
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

//! DllSequence:0x0000656C f_DllSequence_0000656C
class t_DllSequence_00000400 : public Unk_Anim {
public:
    t_DllSequence_00000400();
    u8 unk_4[0x20];
};
struct Unk_LightParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_LightParam() : unk_0(0), unk_4(0), unk_8(0) {}
    void SetKind(u32 kind) { unk_0 = kind; }
};
class Unk_Light {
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
    virtual void Create(void* heaps, void* scene, void* resource, s32 index, Unk_LightParam* param);
};
class t_DllSequence_00000410 : public Unk_Light {
public:
    t_DllSequence_00000410();
    u8 unk_4[0x90];
};
class Unk_CommandCreateLight : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    void* m_resource;
    void* unk_40;
    Unk_Light** m_lights;
    Unk_Anim* unk_48;
    s32 m_count;
};
extern "C" s32 f_DllSequence_00000408(void* resource);
extern "C" void f_DllSequence_00000418(void* scene, Unk_Light* light, u32 c);
extern "C" void f_DllSequence_00000420(void* scene, u32 b);
extern "C" void f_DllSequence_00000428(void* scene, Unk_Anim* b);
extern "C" void f_DllSequence_0000656C(Unk_CommandCreateLight* self) {
    self->unk_48 = new (self->m_system->m_heap) t_DllSequence_00000400;
    self->unk_48->Create(self->m_system->unk_4, self->m_system->unk_8, self->unk_40, 0);
    self->m_count = f_DllSequence_00000408(self->m_resource);
    self->m_lights = new (self->m_system->m_heap) Unk_Light*[self->m_count];
    Unk_LightParam param;
    param.SetKind(1);
    for (s32 i = 0; i < self->m_count; i++) {
        self->m_lights[i] = new (self->m_system->m_heap) t_DllSequence_00000410;
        self->m_lights[i]->Create(self->m_system->unk_4, self->m_system->unk_8, self->m_resource, i, &param);
        f_DllSequence_00000418(self->m_system->m_scene, self->m_lights[i], 0);
    }
    f_DllSequence_00000420(self->m_system->m_scene, 0xF1);
    f_DllSequence_00000428(self->m_system->m_scene, self->unk_48);
    self->m_system->m_lightList.m_names = self->m_resource;
    self->m_system->m_lightList.m_lights = self->m_lights;
    self->m_system->m_lightList.m_count = self->m_count;
    self->m_system->m_lightList.unk_C = self->unk_34;
}
