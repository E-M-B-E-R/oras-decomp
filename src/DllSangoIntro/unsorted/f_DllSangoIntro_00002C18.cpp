// file: src/main/unsorted/f_DllSangoIntro_00002C18__DllSangoIntro_0x00002C18.cpp
#include "types.h"

// All names of fields and helpers are guesses.

//! DllSangoIntro:0x00002C18 f_DllSangoIntro_00002C18 set=fpreg
extern "C" {
void* f_DllSangoIntro_000004D8(void*, u32);
void* f_DllSangoIntro_000004E0(void*, u32);
void* f_DllSangoIntro_000004E8(void*, u32);
void* f_DllSangoIntro_000004F0(void*, u32);
bool f_DllSangoIntro_000004F8(void*, u32, u32);
bool f_DllSangoIntro_00000500(void*);
bool f_DllSangoIntro_00000508(void*, u32);
void f_DllSangoIntro_000027E0(void*);
void f_DllSangoIntro_00001924(void*);
void f_DllSangoIntro_00002E34(void*);
s32 f_DllSangoIntro_00000428(void*);
void f_DllSangoIntro_00000510(void*, u32);
void f_DllSangoIntro_00000518(u32, u32, u32);
void f_DllSangoIntro_00000520(u32);
}
struct Unk_Movie { u8 pad_0[0x2D8]; s32 frame; };
struct Unk_MovieHolder { u8 pad_0[0xC]; Unk_Movie* movie; };
struct Unk_Screen { u8 pad_0[0x14]; Unk_MovieHolder* holder; };
struct Unk_Layer { u8 pad_0[0x1C]; void* view; u8 pad_20[0xC]; u8 on; };
struct Unk_Fader { u8 pad_0[8]; Unk_Layer* layer; u8 pad_C[0x10]; u8 off; u8 kept; };
struct Unk_Work {
    void* device;
    u8 pad_4[0x14];
    Unk_Screen* screen;
    u8 pad_1C[0xC];
    Unk_Fader* fader;
};
namespace app {
namespace sango_intro {
class IntroSeq {
public:
    u8 pad_0[0x18];
    Unk_Work* m_work;
    u8 pad_1C[4];
    u32 m_step;
    u8 pad_24[0x14];
    u32 m_sound;
    u8 pad_3C[8];
    bool m_skip;
    bool m_button;
    bool m_held;
    bool m_pressed;
};
static void Read(IntroSeq* me) {
    void* buttons = f_DllSangoIntro_000004D8(me->m_work->device, 1);
    void* touch = f_DllSangoIntro_000004E0(me->m_work->device, 1);
    f_DllSangoIntro_000004E8(me->m_work->device, 0);
    void* pad = f_DllSangoIntro_000004F0(me->m_work->device, 0);
    if (f_DllSangoIntro_000004F8(buttons, 0x10, 0) || f_DllSangoIntro_000004F8(buttons, 0x20, 0) ||
        f_DllSangoIntro_00000500(pad)) {
        me->m_skip = true;
    } else {
        me->m_skip = false;
    }
    if (f_DllSangoIntro_000004F8(buttons, 0x10, 0)) {
        me->m_button = true;
    } else {
        me->m_button = false;
    }
    if (f_DllSangoIntro_00000508(touch, 1)) {
        me->m_held = true;
    } else {
        me->m_held = false;
    }
    if (f_DllSangoIntro_00000508(touch, 2)) {
        me->m_pressed = true;
    } else {
        me->m_pressed = false;
    }
}
static void Step(IntroSeq* me) {
    u32 step = me->m_step;
    if (step <= 8) {
        f_DllSangoIntro_000027E0(me);
    } else if (step >= 9 && step <= 24) {
        f_DllSangoIntro_00001924(me);
    }
    f_DllSangoIntro_00002E34(me);
}
static void Fade(Unk_Fader* fader) {
    if (!fader->off) {
        u8 on = fader->layer->on;
        s32 state = f_DllSangoIntro_00000428(fader->layer->view);
        if (on == 1 && state == 0) {
            if (!fader->kept) {
                f_DllSangoIntro_00000510(fader->layer->view, 1);
            }
        } else {
            f_DllSangoIntro_00000510(fader->layer->view, 0);
        }
    }
}
static s32 Frame(Unk_Work* work) {
    return work->screen->holder->movie->frame;
}
static void Sound(IntroSeq* me) {
    switch (me->m_sound) {
    case 1:
        if (Frame(me->m_work) >= 0x14A) {
            f_DllSangoIntro_00000518(0x10098, 0x98, 0x3C);
            me->m_sound = 2;
        }
        break;
    case 2:
        me->m_sound = 0;
        break;
    case 3:
        if (Frame(me->m_work) > 0x2FC) {
            f_DllSangoIntro_00000520(0x78);
            me->m_sound = 4;
        }
        break;
    }
}
}
}
extern "C" u32 f_DllSangoIntro_00002C18(app::sango_intro::IntroSeq* me) {
    app::sango_intro::Read(me);
    app::sango_intro::Step(me);
    app::sango_intro::Fade(me->m_work->fader);
    app::sango_intro::Sound(me);
    return 1;
}
