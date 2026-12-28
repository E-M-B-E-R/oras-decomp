// file: src/main/unsorted/f_DllPoke3Select_00000960__DllPoke3Select_0x00000960.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllPoke3Select:0x00000960 f_DllPoke3Select_00000960
class Unk_SelectView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_SelectView();

    u8 pad_4[0x78];
    void* m_upper;
    void* m_lower;
    struct Unk_SelectFade* m_fade;
};

struct Unk_SelectFade {
    u32 unk_0;
    void* m_screen;
    u8 pad_8[0x14];
    u32 m_step;
};

class Unk_SelectData {
public:
    virtual ~Unk_SelectData();
};

struct Unk_SelectProc {
    u32 unk_0;
    u32 m_step;
    u8 pad_8[0x34];
    Unk_SelectView* m_view;
    Unk_SelectData* m_data;
};

extern "C" {
void f_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
void f_DllPoke3Select_000001DC(void* screen, u32 on);
bool f_DllPoke3Select_000001E4(void* screen);
bool f_DllPoke3Select_00003634(void* view);
bool f_DllPoke3Select_00001BF0(void* view);
}

static inline bool IsClosed(Unk_SelectFade* fade) {
    switch (fade->m_step) {
    default:
        f_DllPoke3Select_000001D4(0, 0, 0);
    case 0:
        f_DllPoke3Select_000001DC(fade->m_screen, 1);
        fade->m_step = 1;
        break;
    case 1:
        if (f_DllPoke3Select_000001E4(fade->m_screen)) {
            fade->m_step = 2;
        }
        break;
    case 2:
        return true;
    }
    return false;
}

static inline bool IsEnded(Unk_SelectView* view) {
    bool ended = IsClosed(view->m_fade);
    ended &= f_DllPoke3Select_00003634(view->m_upper);
    ended &= f_DllPoke3Select_00001BF0(view->m_lower);
    return ended;
}

extern "C" bool f_DllPoke3Select_00000960(Unk_SelectProc* self) {
    switch (self->m_step) {
    case 0:
        if (IsEnded(self->m_view)) {
            self->m_step++;
        }
        break;
    case 1:
        if (self->m_view != 0) {
            delete self->m_view;
            self->m_view = 0;
        }
        if (self->m_data != 0) {
            delete self->m_data;
            self->m_data = 0;
        }
        self->m_step++;
    case 2:
        self->m_step = 0;
        return true;
    }
    return false;
}
