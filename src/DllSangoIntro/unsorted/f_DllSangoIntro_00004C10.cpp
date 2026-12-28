// file: src/main/unsorted/f_DllSangoIntro_00004C10__DllSangoIntro_0x00004C10.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllSangoIntro:0x00004C10 f_DllSangoIntro_00004C10 set=fpreg
struct Unk_NaviPart {
    virtual ~Unk_NaviPart();
};
struct Unk_NaviSystem;
extern "C" void f_DllSangoIntro_000005B8(u32 kind, void* file);
extern "C" Unk_NaviSystem* f_DllSangoIntro_00000608(void* scene);
extern "C" void f_DllSangoIntro_000006D8(Unk_NaviSystem* system, void* item);
extern "C" void f_DllSangoIntro_000006E0(Unk_NaviSystem* system, void* item);
extern "C" void f_DllSangoIntro_00000778(void* allocation);
extern "C" bool f_DllSangoIntro_00000718(void* voice, u32 id);
extern "C" void f_DllSangoIntro_00000720(void* voice, u32 id);
struct Unk_IntroNavi;
extern "C" void f_DllSangoIntro_00003420(Unk_IntroNavi* me);
struct Unk_IntroNavi {
    u8 pad_0[4];
    u8 m_frame;
    u8 pad_5[0x27];
    void* m_file;
    Unk_NaviPart* unk_30;
    Unk_NaviPart* unk_34;
    u8 pad_38[4];
    u32 unk_3C;
    u8 pad_40[4];
    void* m_scene;
    void* unk_48;
    void* m_voice;
    void* m_buffers[8];
    void* m_model;
    void* m_node;
    u8 pad_78[0x28];
    u32 m_voiceId;
    u16 m_voiceState;
};
static inline void Drop(Unk_NaviPart*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

extern "C" u32 f_DllSangoIntro_00004C10(Unk_IntroNavi* me) {
    Drop(me->unk_34);
    Drop(me->unk_30);
    f_DllSangoIntro_000005B8(0x20000, me->m_file);
    me->m_file = 0;
    if (me->m_scene != 0) {
        Unk_NaviSystem* system = f_DllSangoIntro_00000608(me->m_scene);
        f_DllSangoIntro_000006D8(system, me->m_node);
        me->m_node = 0;
        f_DllSangoIntro_000006E0(system, me->m_model);
        me->m_model = 0;
        me->m_scene = 0;
    }
    if (me->unk_48 != 0) {
        f_DllSangoIntro_00003420(me);
    }
    if (me->m_voice != 0) {
        if (me->m_voiceState == 2) {
            if (f_DllSangoIntro_00000718(me->m_voice, me->m_voiceId)) {
                f_DllSangoIntro_00000720(me->m_voice, me->m_voiceId);
                me->m_voiceId = 0;
                me->m_voiceState = 0;
            }
        }
        me->m_voice = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        if (me->m_buffers[i] != 0) {
            f_DllSangoIntro_00000778(me->m_buffers[i]);
            me->m_buffers[i] = 0;
        }
    }
    me->unk_3C = 0;
    me->m_frame = (me->m_frame + 1) % 12;
    return 0;
}
