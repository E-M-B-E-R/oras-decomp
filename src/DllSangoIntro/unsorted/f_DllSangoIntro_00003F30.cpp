// file: src/main/unsorted/f_DllSangoIntro_00003F30__DllSangoIntro_0x00003F30.cpp
#include "types.h"

// Names in this file are guesses.

//! DllSangoIntro:0x00003F30 f_DllSangoIntro_00003F30 set=fpreg
struct Unk_IntroPane {
    u8 unk_0[0xB7];
    u8 flags;
};
struct Unk_IntroNavi {
    u8 pad_0[0x20];
    s32 state;
    s32 step;
    u8 pad_28[0x4C];
    void* window;
};
extern "C" {
Unk_IntroPane* f_DllSangoIntro_00000438(void* window, u32 pane);
bool f_DllSangoIntro_00000440(void* window, u32 anime);
void f_DllSangoIntro_00000448(void* window, u32 anime);
void f_DllSangoIntro_00000450(void* window, u32 anime, u32 frame);
void f_DllSangoIntro_00000458(void* window, u32 anime, u32 on);
bool f_DllSangoIntro_00000530(void* window, u32 anime);
}
static void Play(Unk_IntroNavi* me, u8 anime) {
    f_DllSangoIntro_00000450(me->window, anime, 0);
    f_DllSangoIntro_00000458(me->window, anime, 1);
}
static void Show(Unk_IntroNavi* me, u32 pane) {
    Unk_IntroPane* shown = f_DllSangoIntro_00000438(me->window, pane);
    u8 low = shown->flags & 0xFE;
    shown->flags = low | 1;
}
extern "C" void f_DllSangoIntro_00003F30(Unk_IntroNavi* me) {
    switch (me->state) {
    case 7:
        break;
    case 8:
        if (me->step <= 0) {
            break;
        }
        switch (me->step) {
        case 1:
            Show(me, 0x25);
            Play(me, 6);
            me->step++;
            break;
        case 2:
            if (f_DllSangoIntro_00000530(me->window, 6)) {
                Show(me, 0x14);
                Play(me, 7);
                me->step++;
            }
            break;
        case 3:
            if (!f_DllSangoIntro_00000530(me->window, 7)) {
                break;
            }
            Play(me, 8);
            me->step++;
        case 4:
            Play(me, 9);
            Show(me, 0x59);
            me->step++;
            me->state = 9;
            break;
        case 5:
            break;
        case 6:
            me->step++;
            me->state = 9;
            break;
        }
        break;
    case 9:
        if (f_DllSangoIntro_00000440(me->window, 10)) {
            if (f_DllSangoIntro_00000530(me->window, 10)) {
                f_DllSangoIntro_00000448(me->window, 10);
                Play(me, 11);
            }
        } else if (f_DllSangoIntro_00000440(me->window, 12)) {
            if (f_DllSangoIntro_00000530(me->window, 12)) {
                f_DllSangoIntro_00000448(me->window, 12);
                Play(me, 9);
            }
        }
        break;
    case 10:
        break;
    case 11:
        switch (me->step) {
        case 0:
            Show(me, 0x25);
            Play(me, 6);
            me->step++;
            break;
        case 1:
            if (f_DllSangoIntro_00000530(me->window, 6)) {
                Show(me, 0x47);
                Play(me, 14);
                me->step++;
            }
            break;
        case 2:
            if (f_DllSangoIntro_00000530(me->window, 14)) {
                me->step++;
            }
            break;
        }
        break;
    }
}
