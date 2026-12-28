// file: src/main/unsorted/f_DllSequence_000113C8__DllSequence_0x000113C8.cpp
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

struct Unk_MotionChange : Unk_Step {
    u32 m_motion;
    u32 m_blend; // a float, handed on as its bits
};

extern "C" void f_DllSequence_0000A3A4(Unk_AnimationList* list, void* model);
extern "C" void f_DllSequence_000017A8(Unk_AnimationList* list, void* model, void* resource, u32 motion, u32 blend, u32 a5);
extern "C" void f_DllSequence_000002B8(Unk_Animation* animation, f32 frame);

//! DllSequence:0x000113C8 f_DllSequence_000113C8 set=fpreg
static void Change(Unk_System* system, void* model, u32 motion, u32 blend, u32 a5) {
    u32 on = a5;
    Unk_AnimationList* list = &system->m_animations;
    void* resource = system->unk_280;
    f_DllSequence_0000A3A4(list, model);
    f_DllSequence_000017A8(list, model, resource, motion, blend, on);
}

struct Unk_AnimationIterator {
    Unk_Link* m_at;

    explicit Unk_AnimationIterator(Unk_Link* at) : m_at(at) {}
};

static Unk_AnimationIterator End(Unk_AnimationList* list) {
    return Unk_AnimationIterator(&list->m_head);
}

static void SetFrame(void* model, Unk_AnimationList* list, f32 frame) {
    for (Unk_Link *at = list->m_head.m_next, *end = End(list).m_at; at != end; at = at->m_next, end = &list->m_head) {
        if (Unk_AnimationElement::From(at)->m_model == model) {
            if (Unk_AnimationElement::From(at)->m_animation != 0) {
                f_DllSequence_000002B8(Unk_AnimationElement::From(at)->m_animation, frame);
            }
            break;
        }
    }
}

static f32 GetLength(Unk_System* system, void* model) {
    Unk_AnimationList* list = &system->m_animations;
    f32 length = 0.0f;
    for (Unk_Link *at = list->m_head.m_next, *end = End(list).m_at; at != end; at = at->m_next, end = &list->m_head) {
        if (Unk_AnimationElement::From(at)->m_model == model) {
            if (Unk_AnimationElement::From(at)->m_animation != 0) {
                length = Unk_AnimationElement::From(at)->m_animation->m_length;
            }
            break;
        }
    }
    return length;
}

extern "C" void f_DllSequence_000113C8(Unk_MotionChange* self) {
    void* model = self->m_entries[self->m_index].m_fieldModel;
    Change(self->m_system, model, self->m_motion, self->m_blend, 1);
    if (self->m_system->unk_80 != 0) {
        SetFrame(model, &self->m_system->m_animations, 0.0f);
        if (self->m_firstFrame == self->m_lastFrame) {
            self->m_lastFrame = static_cast<s32>(GetLength(self->m_system, model)) + self->m_firstFrame;
        }
    }
}
