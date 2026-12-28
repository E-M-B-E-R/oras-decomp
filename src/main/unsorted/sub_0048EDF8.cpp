// file: src/main/unsorted/sub_0048EDF8__0x0048EDF8.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
//! 0x0048EDF8 sub_0048EDF8
struct Unk_Thunder {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void Flash();
    virtual bool CanFlash();
    u8 pad4[0xF4];
    bool m_fadeSound;
    bool m_soundOn;
    u8 padFA[0x26];
    u16 m_count;
    u16 m_wait;
    u16 m_countBase;
    u16 m_countRange;
    u16 m_timeBase;
    u16 m_timeRange;
    f32 m_time;
    u32 m_soundA;
    u32 m_soundB;
};
extern "C" void sub_0044FFC4(u32 id, u32 frames, f32 volume);
extern "C" void sub_0044FC88(u32 id, u32 frames, s32 a, u32 b);
extern "C" bool sub_0044D4FC(u32 id, s32 a);
extern "C" u32 sub_0048AF80(u32 range);
extern "C" void sub_0048F3F0(void* effect);
extern "C" void sub_004902C4(void* effect);

static void PlayThunder(Unk_Thunder* me, u32 id, u32 frames) {
    if (me->m_soundOn) {
        if (me->m_fadeSound) {
            sub_0044FFC4(id, frames, 1.0f);
        } else {
            sub_0044FC88(id, frames, -1, 0);
        }
    }
}

extern "C" void sub_0048EDF8(Unk_Thunder* me, f32 delta) {
    if (me->m_wait != 0) {
        me->m_wait--;
        if (me->m_wait == 0) {
            u16 frames = 0;
            PlayThunder(me, me->m_soundB, frames);
        }
    }
    if (sub_0044D4FC(me->m_soundA, -1) && sub_0044D4FC(me->m_soundB, -1) && me->CanFlash()) {
        if (me->m_count == 0) {
            me->m_count = me->m_countBase + sub_0048AF80(me->m_countRange);
        }
        me->m_time -= delta;
        if (me->m_time < 0.0f) {
            me->m_time = (me->m_timeBase + sub_0048AF80(me->m_timeRange)) * 0.01f;
            if (me->m_count > 1) {
                u16 frames = 0;
                PlayThunder(me, me->m_soundA, frames);
            } else if (me->m_count == 1) {
                me->Flash();
                me->m_wait = 15;
            }
            me->m_count--;
        }
    }
    sub_0048F3F0(me);
    sub_004902C4(me);
}
