// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00000B1C__DllFieldEventSecretBaseMyBasePc_0x00000B1C.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllFieldEventSecretBaseMyBasePc:0x00000B1C f_DllFieldEventSecretBaseMyBasePc_00000B1C set=fpreg
struct Unk_PcScreen {
    u8 pad_0[0x7C];
    void* m_layout;
};

struct Unk_PcScreens {
    u8 pad_0[0x60];
    Unk_PcScreen* m_screen;
    void* m_window;
};

struct Unk_PcOwner {
    u8 pad_0[0x64];
    void* m_text;
    u8 pad_68[0xC];
    Unk_PcScreens* m_screens;
    void* m_heap;
};

class t_DllFieldEventSecretBaseMyBasePc_00000250 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000250(u32 length, void* heap);

    u32 unk_0[4];
};

typedef t_DllFieldEventSecretBaseMyBasePc_00000250 Unk_Text;

struct Unk_StateEndCheck {
    void* unk_0;
    Unk_PcOwner* m_owner;
    void* m_question;
    void* m_title;
    void* m_answers[2];
};

extern "C" {
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
void* f_DllFieldEventSecretBaseMyBasePc_00000258(Unk_PcScreen* screen);
void* f_DllFieldEventSecretBaseMyBasePc_00000260(void* view);
void f_DllFieldEventSecretBaseMyBasePc_00000198(void* layout, u32 id, void* text);
void f_DllFieldEventSecretBaseMyBasePc_00000268(void* window, void* question, void* title, void** answers, u32 a);
}

inline void* operator new(u32 size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }

static void ShowTexts(void* window, Unk_StateEndCheck* self, Unk_PcScreen* screen) {
    void* layout = screen->m_layout;
    void* buttons = f_DllFieldEventSecretBaseMyBasePc_00000260(f_DllFieldEventSecretBaseMyBasePc_00000258(screen));
    f_DllFieldEventSecretBaseMyBasePc_00000198(layout, 2, self->m_question);
    f_DllFieldEventSecretBaseMyBasePc_00000198(buttons, 0x11, self->m_title);
    f_DllFieldEventSecretBaseMyBasePc_00000198(buttons, 0x12, self->m_answers[0]);
    f_DllFieldEventSecretBaseMyBasePc_00000198(buttons, 0x13, self->m_answers[1]);
    f_DllFieldEventSecretBaseMyBasePc_00000268(window, self->m_question, self->m_title, self->m_answers, 0);
}


extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000B1C(Unk_StateEndCheck* self) {
    self->m_question = self->m_owner->m_text;
    self->m_title = new (self->m_owner->m_heap) Unk_Text(0x40, self->m_owner->m_heap);
    self->m_answers[0] = new (self->m_owner->m_heap) Unk_Text(0x20, self->m_owner->m_heap);
    self->m_answers[1] = new (self->m_owner->m_heap) Unk_Text(0x20, self->m_owner->m_heap);
    ShowTexts(self->m_owner->m_screens->m_window, self, self->m_owner->m_screens->m_screen);
}
