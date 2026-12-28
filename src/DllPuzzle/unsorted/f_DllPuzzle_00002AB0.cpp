// file: src/main/unsorted/f_DllPuzzle_00002AB0__DllPuzzle_0x00002AB0.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
//! DllPuzzle:0x00002AB0 f_DllPuzzle_00002AB0
struct Unk_PuzzleView { u8 pad[0x20]; void* m_input; };
struct Unk_PuzzlePanel {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_PuzzleView* m_view;
    u8 pad10[0x2C];
    void* m_layout;
    u8 pad40[0x14];
    s32 m_wait;
    u8 pad58[0xA];
    u8 m_closed;
};
extern "C" bool f_DllPuzzle_000003B0(void*, u32);
extern "C" bool f_DllPuzzle_000003D0(u32*, void*, u32);
extern "C" void f_DllPuzzle_000003B8(u32*, void*, u32);
extern "C" void f_DllPuzzle_000003C0(u32*, void*, u32, u32, u32);
extern "C" void f_DllPuzzle_00000388(u32*, void*, u32);
extern "C" void f_DllPuzzle_00000390(u32*, void*, u32, void*, u32);
extern "C" f32 f_DllPuzzle_000003D8(u32*, void*, u32);
extern "C" void f_DllPuzzle_000003E0(u32, u32, s32, u32);

extern "C" void f_DllPuzzle_00002AB0(Unk_PuzzlePanel* me) {
    if (me->m_wait != -1) {
        me->m_wait++;
        if (me->m_wait == 30) {
            me->m_wait = -1;
            me->m_closed = 1;
        }
    } else if (!f_DllPuzzle_000003B0(me->m_layout, 3)) {
        f_DllPuzzle_000003C0(&me->unk_4, me->m_layout, 3, 0, 1);
        f_DllPuzzle_00000388(&me->unk_4, me->m_layout, 0x13C);
        u32 id = 0x13E;
        Unk_PuzzleView* view = me->m_view;
        u32 key = 9;
        void* input = view->m_input;
        f_DllPuzzle_00000390(&me->unk_4, me->m_layout, id, input, key);
    } else {
        if (f_DllPuzzle_000003D0(&me->unk_4, me->m_layout, 3)) {
            f_DllPuzzle_000003B8(&me->unk_4, me->m_layout, 3);
            me->m_wait = 0;
        } else if (f_DllPuzzle_000003D8(&me->unk_4, me->m_layout, 3) == 10.0f) {
            f_DllPuzzle_000003E0(0x10003A, 0, -1, 0);
        }
    }
}
