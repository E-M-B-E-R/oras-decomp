// file: src/main/unsorted/f_DllWazaOmoidashi_00001230__DllWazaOmoidashi_0x00001230.cpp
#include "types.h"
// The step of the move relearner that waits for the list of moves. All names but the addresses are guesses.
struct Unk_Work;
typedef bool (Unk_Work::*Unk_Step)(u32* time);
struct Unk_Steps {
    u8 pad_0[0x60];
    Unk_Step s60;
};
struct Unk_Stack {
    u8 pad_0[0x34];
    Unk_Step next;
};
struct Unk_Screen {
    u8 pad_0[0x7C];
    void* m_lower;
    u8 pad_80[4];
    void* m_contest;
    u8 pad_88[8];
    bool m_isContest;
};
struct Unk_Param {
    u8 pad_0[4];
    void* m_pokemon;
    u8 pad_8[8];
    bool m_done;
    u8 pad_11;
    u16 m_move;
};
struct Unk_Work {
    u8 pad_0[0x3C];
    Unk_Param* m_param;
    Unk_Screen* m_screen;
    Unk_Stack* m_stack;
};
extern "C" {
void* f_DllWazaOmoidashi_00000268(void* view);
void* f_DllWazaOmoidashi_00000270(void* view);
void f_DllWazaOmoidashi_00000278(void* text, u32 index, void* pokemon);
void f_DllWazaOmoidashi_00000280(void* text, u32 index, u32 move);
void f_DllWazaOmoidashi_00003894(Unk_Screen* screen, u32 message, u32 a, u32 b);
void f_DllWazaOmoidashi_000037F0(Unk_Screen* screen, u32 on);
u32 f_DllWazaOmoidashi_00003774(Unk_Screen* screen);
void f_DllWazaOmoidashi_00003704(Unk_Screen* screen);
u32 f_DllWazaOmoidashi_00003604(Unk_Screen* screen);
void f_DllWazaOmoidashi_00000238(u32, u32, u32);
extern const Unk_Steps data_DllWazaOmoidashi_00006000;
}
//! DllWazaOmoidashi:0x00001230 f_DllWazaOmoidashi_00001230
static void* GetText(Unk_Screen* screen) {
    if (!screen->m_isContest) {
        return f_DllWazaOmoidashi_00000270(f_DllWazaOmoidashi_00000268(screen->m_lower));
    }
    return f_DllWazaOmoidashi_00000270(f_DllWazaOmoidashi_00000268(screen->m_contest));
}
extern "C" u32 f_DllWazaOmoidashi_00001230(Unk_Work* work, u32* step) {
    switch (*step) {
    case 0:
        f_DllWazaOmoidashi_00000278(GetText(work->m_screen), 0, work->m_param->m_pokemon);
        f_DllWazaOmoidashi_00003894(work->m_screen, 0x1F, 0, 0);
        f_DllWazaOmoidashi_000037F0(work->m_screen, 1);
        *step = 1;
    case 1:
        if (f_DllWazaOmoidashi_00003774(work->m_screen)) {
            *step = 2;
        }
        break;
    case 2:
        f_DllWazaOmoidashi_00003704(work->m_screen);
        *step = 3;
    case 3: {
        u32 answer = f_DllWazaOmoidashi_00003604(work->m_screen);
        if (answer == 0) {
            *step = 4;
        } else if (answer == 1) {
            work->m_stack->next = data_DllWazaOmoidashi_00006000.s60;
            return 1;
        }
        break;
    }
    case 4:
        f_DllWazaOmoidashi_00000278(GetText(work->m_screen), 0, work->m_param->m_pokemon);
        f_DllWazaOmoidashi_00000280(GetText(work->m_screen), 1, work->m_param->m_move);
        f_DllWazaOmoidashi_00003894(work->m_screen, 0x24, 1, 0);
        f_DllWazaOmoidashi_000037F0(work->m_screen, 1);
        *step = 5;
    case 5:
        if (f_DllWazaOmoidashi_00003774(work->m_screen)) {
            f_DllWazaOmoidashi_000037F0(work->m_screen, 0);
            work->m_param->m_done = true;
            return 1;
        }
        break;
    default:
        f_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
