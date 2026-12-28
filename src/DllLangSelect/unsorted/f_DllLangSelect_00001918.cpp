// file: src/main/unsorted/f_DllLangSelect_00001918__DllLangSelect_0x00001918.cpp
#include "types.h"

// The class names in the comments are the game's; every name here is a guess.

//! DllLangSelect:0x00001918 f_DllLangSelect_00001918
struct Unk_LangGraphic {
    void* heap;
    void* layout;
    u32 unk_8;
    u8 closed;
    void* message;
    void* cursor;
};
struct Unk_LangWork {
    u8 unk_0[0xC];
    s32 step;
    s32 Run();
    u8 unk_10[8];
    Unk_LangGraphic** graphic;
};
struct Unk_LangProc {
    u8 unk_0[0x24];
    Unk_LangWork* work;
};
typedef s32 (Unk_LangWork::*Unk_LangStep)();
extern "C" const Unk_LangStep data_DllLangSelect_00002048[];
extern "C" void f_DllLangSelect_000003C0(void* layout);
extern "C" bool f_DllLangSelect_000003C8(void* cursor);
extern "C" void f_DllLangSelect_000003D0(void* cursor);
extern "C" void f_DllLangSelect_000003D8(void* message);
inline s32 Unk_LangWork::Run() {
    step = (this->*data_DllLangSelect_00002048[step])();
    return step;
}
extern "C" u32 f_DllLangSelect_00001918(Unk_LangProc* self) {
    Unk_LangWork* work = self->work;
    Unk_LangGraphic** graphic = work->graphic;
    s32 next = work->Run();
    if (next == 11) {
        return 1;
    }
    if (graphic != 0) {
        Unk_LangGraphic* shown = *graphic;
        if (shown->closed != 1) {
            f_DllLangSelect_000003C0(shown->layout);
            if (shown->cursor != 0 && !f_DllLangSelect_000003C8(shown->cursor)) {
                f_DllLangSelect_000003D0(shown->cursor);
            }
            f_DllLangSelect_000003D8(shown->message);
        }
    }
    return 0;
}
