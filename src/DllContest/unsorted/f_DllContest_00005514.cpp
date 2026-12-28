// file: src/main/unsorted/f_DllContest_00005514__DllContest_0x00005514.cpp
#include "types.h"
// What the contest demo shows, step by step. The class, its fields and all names are guesses.
struct Unk_Heap {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void* GetHeap();
};
struct Unk_HeapSet { u8 pad_0[0x1C]; Unk_Heap* heap; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_HeapSet* heaps; };
struct Unk_Picture;
extern "C" void* f_DllContest_000001C0(u32 size, Unk_Heap* heap);
extern "C" Unk_Picture* f_DllContest_00000380(void* memory, void* heap, u32 file, u32 mode);
struct Unk_Vec { f32 x, y, z; };
struct Unk_Effect {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void SetPlace(Unk_Vec place);
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void SetTurn(f32 degrees);
    u8 pad_4[0xB8];
    u32 order;
};
struct Unk_Picture { virtual void vf0(); virtual void Release(); };
struct Unk_EffectSetup { Unk_Picture* picture; u32 values[4]; };
struct Unk_Setups { u8 pad_0[0x48]; Unk_EffectSetup first; Unk_EffectSetup second; };
struct Unk_Demo {
    u32 unk_0;
    Unk_Game* game;
    u32 step;
    Unk_Picture* picture;
    void* scene;
    Unk_Effect* effects[2];
    u8 pad_1C[0x90];
    u32 count;
    u32 unk_B0;
    u32 wait;
    u32 frame;
    u8 pad_BC[0x18];
    u32 ready;
    u32 unk_D8;
    Unk_Vec place;
};
extern "C" const Unk_Setups data_DllContest_00014C00;
extern "C" Unk_Effect* f_DllContest_00000438(void* scene, const Unk_EffectSetup* setup, u32 flags);
extern "C" void f_DllContest_00000360(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllContest_00000440(Unk_Effect* effect, u32 kind);
extern "C" bool f_DllContest_00000448(Unk_Effect* effect);

//! DllContest:0x00005514 f_DllContest_00005514 set=fpreg
static Unk_Picture* Load(Unk_HeapSet* heaps) {
    void* memory = f_DllContest_000001C0(0x78, heaps->heap);
    if (memory != 0) {
        return f_DllContest_00000380(memory, heaps->heap->GetHeap(), 0x108, 1);
    }
    return static_cast<Unk_Picture*>(memory);
}
static bool AllDone(Unk_Demo* me) {
    for (u32 i = 0; i < me->count; i++) {
        if (me->effects[i] != 0) {
            if (!f_DllContest_00000448(me->effects[i])) {
                return false;
            }
            me->effects[i] = 0;
        }
    }
    return true;
}
static bool Wait(Unk_Demo* me) {
    me->frame++;
    if (me->frame > me->wait) {
        me->frame = 0;
        return true;
    }
    return false;
}
extern "C" bool f_DllContest_00005514(Unk_Demo* me) {
    bool finished = false;
    switch (me->step) {
    case 0: {
        me->picture = Load(me->game->heaps);
        Unk_EffectSetup setup = data_DllContest_00014C00.first;
        setup.picture = me->picture;
        me->effects[0] = f_DllContest_00000438(me->scene, &setup, 0);
        me->effects[0]->order = 0x5A;
        me->effects[0]->SetTurn(180.0f);
        f_DllContest_00000360(0x00100120, 0, -1, 0);
        f_DllContest_00000360(0x00100085, 0, -1, 0);
        me->step++;
    }
    case 1:
        if (Wait(me)) {
            me->step++;
        }
        break;
    case 2: {
        Unk_EffectSetup setup = data_DllContest_00014C00.second;
        setup.picture = me->picture;
        me->effects[1] = f_DllContest_00000438(me->scene, &setup, 0);
        me->effects[1]->order = 0x5A;
        f_DllContest_00000440(me->effects[1], 0x16);
        me->effects[1]->SetPlace(me->place);
        me->step++;
    }
    case 3:
        if (me->frame >= 0x2D && me->ready == 0) {
            me->ready = 1;
        } else {
            me->frame++;
        }
        if (AllDone(me)) {
            me->step++;
        }
        break;
    case 4:
        if (me->picture != 0) {
            me->picture->Release();
            me->picture = 0;
        }
        me->step = 0;
        me->ready = 0;
        me->frame = 0;
        finished = true;
        break;
    }
    return finished;
}
