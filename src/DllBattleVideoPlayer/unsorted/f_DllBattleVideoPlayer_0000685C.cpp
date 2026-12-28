// file: src/main/unsorted/f_DllBattleVideoPlayer_0000685C__DllBattleVideoPlayer_0x0000685C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllBattleVideoPlayer:0x0000685C f_DllBattleVideoPlayer_0000685C
struct Unk_Screen { u8 pad_0[8]; void* m_layout; };
struct Unk_Work { Unk_Screen* m_screen; u8 pad_4[0x10]; u32 m_next; u32 m_pane; };
struct Unk_Step { u8 pad_0[0x4F8]; Unk_Work* m_work; };
extern "C" u32 f_DllBattleVideoPlayer_000004C8(void*, u32, u32);
extern "C" u32 f_DllBattleVideoPlayer_0000403C(Unk_Step*, u32);
extern "C" u32 f_DllBattleVideoPlayer_0000685C(Unk_Step* me) {
    Unk_Work* work = me->m_work;
    if (!f_DllBattleVideoPlayer_000004C8(work->m_screen->m_layout, 0, work->m_pane)) {
        return 15;
    }
    return f_DllBattleVideoPlayer_0000403C(me, work->m_next);
}
