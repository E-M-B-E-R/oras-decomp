// file: src/main/unsorted/f_DllSequence_0001206C__DllSequence_0x0001206C.cpp
#include "types.h"
#include "Vec3.h"
#include <math.h>

// Steps of sequence commands that work on models, motions and the frame a pokemon's model is shown in.
// Every name is a guess: only the offsets, the values, the calls and the order of virtual functions are the game's.

class Unk_Parts;
struct Unk_Matrix34;

class Unk_PartOwner {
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
    virtual u32 FindJoint(const char* name);
    virtual void vf24();
    virtual void GetJointMatrix(u32 joint, Unk_Matrix34* out);
    virtual void vf26();
    virtual void vf27();
    virtual Unk_Parts* GetParts(u32 slot);
    virtual u32 GetSlot();
};

struct Unk_MotionSetup;

class Unk_Parts {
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void Create(void* heap, u32 part, Unk_MotionSetup* setup);
    virtual bool Has(u32 part);
    virtual void Change(u32 part, u32 motion);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void SetFrame(u32 part, f32 frame);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual f32 GetLength(u32 part);
};

struct Unk_Matrix34 {
    f32 m[3][4];
};

struct Unk_MotionSetup {
    Unk_MotionSetup() : m_type(0), unk_4(0), m_motion(0), unk_C(0), unk_10(0) {}

    u8 m_type;
    u32 unk_4;
    u32 m_motion;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_ModelFrame {
    u8 pad_0[0x30];
    bool unk_30;
};

struct Unk_Animation {
    u8 pad_0[0x1C];
    f32 m_length;
};

struct Unk_Link {
    Unk_Link* m_next;
};

// the link lies behind the two pointers of its element
struct Unk_AnimationElement {
    Unk_Animation* m_animation;
    void* m_model;
    Unk_Link m_link;

    static Unk_AnimationElement* From(Unk_Link* link) { return reinterpret_cast<Unk_AnimationElement*>(reinterpret_cast<u8*>(link) - 8); }
};

struct Unk_AnimationList {
    u8 pad_0[0xC];
    Unk_Link m_head;
};

struct Unk_FramePlace {
    s32 m_width;
    s32 m_height;
    s32 m_x;
    s32 m_y;
};

struct Unk_System {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    void* m_scene;
    void* m_camera;
    u32 unk_14;
    u8 pad_18[0x68];
    void* unk_80;
    u8 pad_84[0x10];
    bool unk_94;
    u8 pad_95[0xA3];
    void* m_firstCamera;
    u8 pad_13C[0x10];
    Unk_AnimationList m_animations;
    u8 pad_15C[0x14];
    Unk_ModelFrame* m_frame;
    u32 unk_174;
    Unk_FramePlace m_place;
    u8 m_depthOfField[0xE8];
    u8 unk_270;
    u8 pad_271[3];
    s32 m_offsetX;
    s32 m_offsetY;
    u8 pad_27C[4];
    void* unk_280;
    u8 pad_284[0x54];
    s32 m_frameNow;
};

struct Unk_Entry {
    void* m_trainer;
    Unk_PartOwner* m_fieldModel;
    Unk_PartOwner* m_model;
    void* m_pokeModel;
    u32 unk_10;
    void* m_sound;
};

struct Unk_Step {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_System* m_system;
    Unk_Entry* m_entries;
    u32 unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u8 pad_24[8];

    s32 GetFrame() const { return m_firstFrame <= m_system->m_frameNow ? m_system->m_frameNow - m_firstFrame : -1; }
};

struct Unk_PartMotion : Unk_Step {
    u8 pad_2C[8];
    u32 m_part;
    u32 unk_38;
    u32 m_motion;
};

extern "C" void f_DllSequence_00000B28(Unk_Parts* parts, u32 part);

//! DllSequence:0x0001206C f_DllSequence_0001206C
extern "C" void f_DllSequence_0001206C(Unk_PartMotion* self) {
    if (self->m_part != 0) {
        return;
    }
    Unk_PartOwner* model = self->m_entries[self->m_index].m_fieldModel;
    u32 slot = model->GetSlot();
    Unk_Parts* parts = model->GetParts(slot);
    if (parts->Has(self->m_part)) {
        f_DllSequence_00000B28(parts, self->m_part);
    }
    Unk_MotionSetup setup;
    setup.m_type = 2;
    setup.m_motion = self->m_motion;
    parts->Create(self->m_system->unk_4, self->m_part, &setup);
    parts->Change(self->m_part, self->m_motion);
    if (self->m_system->unk_80 != 0) {
        parts->SetFrame(self->m_part, 0.0f);
        if (self->m_firstFrame == self->m_lastFrame) {
            self->m_lastFrame = static_cast<s32>(parts->GetLength(self->m_part)) + self->m_firstFrame;
        }
    }
}
