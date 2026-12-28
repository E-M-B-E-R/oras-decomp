// file: src/main/unsorted/f_DllUSPassage_000003F0__DllUSPassage_0x000003F0.cpp
#include "types.h"
#include "Vec3.h"

// Steps of field and network events. All names are guesses.

//! DllUSPassage:0x000003F0 f_DllUSPassage_000003F0 set=fpreg
class Unk_FameModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void vf18(u32 on);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46();
    virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void SetFrame(u32 i, f32 frame);
    virtual void vf52();
    virtual void SetSpeed(u32 i, f32 speed);
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60();
    virtual u32 IsEnd(u32 i);
    virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void SetAnime(void* heap, void* anime, u32 a, u32 number, s32 b, u32 c);
};
class Unk_FameBall {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void Show(u32 on);
};
struct Unk_FameHeaps {
    u8 pad_0[0x2C];
    void* m_heap;
};
struct Unk_FameWork {
    u32 unk_0[2];
    Unk_FameHeaps* m_heaps;
    u8 pad_C[0x10];
    u32 m_count;
    u32 unk_20;
    Unk_FameModel* m_model;
    u32 unk_28;
    Unk_FameBall* m_balls[6];
    u8 pad_44[0x60];
    void* m_animes[2];
    Unk_FameBall* GetBall(u8 index) { return m_balls[index]; }
};
struct Unk_FameEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    Unk_FameWork* m_work;
    u32 m_index;
    s32 m_timer;
};
extern "C" void f_DllUSPassage_00000194(u32, u32, s32, u32);
extern "C" u32 f_DllUSPassage_0000019C(Unk_FameModel*);
static bool IsDone(Unk_FameWork* work) {
    u32 count = f_DllUSPassage_0000019C(work->m_model);
    for (u32 i = 0; i < count; i++) {
        if (!work->m_model->IsEnd(i)) {
            return false;
        }
    }
    return true;
}
extern "C" u32 f_DllUSPassage_000003F0(Unk_FameEvent* me) {
    switch (me->m_step) {
    case 0:
        if (me->m_timer > 10) {
            if (me->m_index >= me->m_work->m_count) {
                me->m_step = 1;
            } else {
                f_DllUSPassage_00000194(0xA0019, 0, -1, 0);
                me->m_work->GetBall(me->m_index)->Show(1);
                me->m_index++;
                me->m_timer = 0;
            }
        }
        me->m_timer++;
        break;
    case 1: {
        f_DllUSPassage_00000194(0xA013E, 0, -1, 0);
        Unk_FameWork* work = me->m_work;
        {
            Unk_FameModel* model = work->m_model;
            Unk_FameHeaps* heaps = work->m_heaps;
            model->SetAnime(heaps->m_heap, work->m_animes[0], 0, 0, -1, 0);
        }
        {
            Unk_FameModel* model = work->m_model;
            Unk_FameHeaps* heaps = work->m_heaps;
            model->SetAnime(heaps->m_heap, work->m_animes[1], 0, 1, -1, 0);
        }
        u32 count = f_DllUSPassage_0000019C(work->m_model);
        for (u32 i = 0; i < count; i++) {
            work->m_model->SetSpeed(i, 1.0f);
            work->m_model->SetFrame(i, 0.0f);
        }
        work->m_model->vf18(1);
        me->m_step++;
        break;
    }
    case 2:
        if (IsDone(me->m_work)) {
            return 1;
        }
        break;
    }
    return 0;
}
