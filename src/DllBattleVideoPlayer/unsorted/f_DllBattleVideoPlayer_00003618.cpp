// file: src/main/unsorted/f_DllBattleVideoPlayer_00003618__DllBattleVideoPlayer_0x00003618.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllBattleVideoPlayer:0x00003618 f_DllBattleVideoPlayer_00003618
struct Unk_Screen { u8 pad_0[8]; void* m_layout; };
struct Unk_Work { Unk_Screen* m_screen; u8 pad_4[0x10]; u32 m_next; u32 m_pane; };
struct Unk_Step { u8 pad_0[0x4F8]; Unk_Work* m_work; };
extern "C" u32 f_DllBattleVideoPlayer_000004C8(void*, u32, u32);
extern "C" u32 f_DllBattleVideoPlayer_000018D8(Unk_Step*, u32);
extern "C" u32 f_DllBattleVideoPlayer_00003618(Unk_Step* me) {
    Unk_Work* work = me->m_work;
    if (!f_DllBattleVideoPlayer_000004C8(work->m_screen->m_layout, 0, work->m_pane)) {
        return 5;
    }
    return f_DllBattleVideoPlayer_000018D8(me, work->m_next);
}
