// file: src/main/unsorted/f_DllBattleVideoPlayer_0000D7AC__DllBattleVideoPlayer_0x0000D7AC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllBattleVideoPlayer:0x0000D7AC f_DllBattleVideoPlayer_0000D7AC
class Unk_Drawn {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Draw();
};
struct Unk_Screens {
    void* m_0; void* m_4; void* m_8; u8 hidden; u8 pad_D[3]; void* m_10; u8 pad_14[4]; Unk_Drawn* m_18;
    u8 pad_1C[0x138]; void* m_154; u8 shown;
};
struct Unk_Graphic { Unk_Screens* screens; u8 pad_4[8]; void* m_C; void* m_10; };
struct Unk_Work { u8 pad_0[0x4F8]; Unk_Graphic* graphic; };
struct Unk_VideoProc { u8 pad_0[0x24]; Unk_Work* work; };
extern "C" void f_DllBattleVideoPlayer_00000A48(void*, void*, u32);
extern "C" void f_DllBattleVideoPlayer_00000A50(void*, u32);
extern "C" void f_DllBattleVideoPlayer_00000A58(void*, void*, u32);
extern "C" void f_DllBattleVideoPlayer_00000A60(void*, u32);
extern "C" void f_DllBattleVideoPlayer_00000A68(void*);
extern "C" void f_DllBattleVideoPlayer_00000A70(void*);
static void DrawScreens(Unk_Screens* screens) {
    if (screens->hidden != 1) {
        f_DllBattleVideoPlayer_00000A48(screens->m_8, screens->m_4, 1);
        screens->m_18->Draw();
        f_DllBattleVideoPlayer_00000A48(screens->m_8, screens->m_4, 0);
        f_DllBattleVideoPlayer_00000A50(screens->m_8, 1);
        f_DllBattleVideoPlayer_00000A58(screens->m_10, screens->m_4, 1);
        if (screens->m_154 != 0 && screens->shown == 1) {
            f_DllBattleVideoPlayer_00000A60(screens->m_154, 1);
        }
    }
}
static void DrawGraphic(Unk_Graphic* graphic) {
    DrawScreens(graphic->screens);
    if (graphic->m_C != 0) {
        f_DllBattleVideoPlayer_00000A68(graphic->m_C);
    }
    if (graphic->m_10 != 0) {
        f_DllBattleVideoPlayer_00000A70(graphic->m_10);
    }
}
extern "C" void f_DllBattleVideoPlayer_0000D7AC(Unk_VideoProc* me) {
    if (me->work != 0 && me->work->graphic != 0) {
        DrawGraphic(me->work->graphic);
    }
}
