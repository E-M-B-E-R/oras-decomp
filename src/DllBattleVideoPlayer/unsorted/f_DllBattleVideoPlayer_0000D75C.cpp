// file: src/main/unsorted/f_DllBattleVideoPlayer_0000D75C__DllBattleVideoPlayer_0x0000D75C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllBattleVideoPlayer:0x0000D75C f_DllBattleVideoPlayer_0000D75C
class Unk_View {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void Release();
};
struct Unk_Game { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Work { u8 pad_0[0x14]; Unk_Game* unk_14; };
struct Unk_Proc { u8 pad_0[0x20]; void* m_heap; Unk_View* m_view; };
extern "C" s8 f_DllBattleVideoPlayer_00000208(void*);
extern "C" void f_DllBattleVideoPlayer_00000A40(u32);
extern "C" void f_DllBattleVideoPlayer_00000348(void*);
extern "C" u32 f_DllBattleVideoPlayer_0000D75C(Unk_Proc* me, Unk_Work* work) {
    if (f_DllBattleVideoPlayer_00000208(work->unk_14->unk_24) != 0) {
        f_DllBattleVideoPlayer_00000A40(1);
    }
    if (me->m_view != 0) {
        me->m_view->Release();
        me->m_view = 0;
    }
    f_DllBattleVideoPlayer_00000348(me->m_heap);
    return 1;
}
