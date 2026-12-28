// file: src/main/unsorted/f_DllLangSelect_00001830__DllLangSelect_0x00001830.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllLangSelect:0x00001830 f_DllLangSelect_00001830
struct Unk_LangGraphics {
    u32 unk_0;
    Unk_Owned* system;
    Unk_Owned* unk_8;
    u32 unk_C;
    Unk_Owned* unk_10;
    Unk_Owned* unk_14;
};
extern "C" {
bool f_DllLangSelect_00000388(void* part);
void f_DllLangSelect_00000390(void* part);
void f_DllLangSelect_00000398(void* part);
void f_DllLangSelect_000003A0(void* system);
void f_DllLangSelect_000003A8(void* system);
void f_DllLangSelect_000003B0(void* system);
void f_DllLangSelect_000003B8(void* system);
}
extern "C" bool f_DllLangSelect_00001830(Unk_LangGraphics* me) {
    if (me->system == 0) {
        return true;
    }
    if (me->unk_14 != 0) {
        if (f_DllLangSelect_00000388(me->unk_14)) {
            return false;
        }
        if (me->unk_14 != 0) {
            delete me->unk_14;
            me->unk_14 = 0;
        }
    }
    f_DllLangSelect_00000390(me->unk_10);
    f_DllLangSelect_00000398(me->unk_10);
    delete me->unk_10;
    delete me->unk_8;
    f_DllLangSelect_000003A0(me->system);
    f_DllLangSelect_000003A8(me->system);
    f_DllLangSelect_000003B0(me->system);
    f_DllLangSelect_000003B8(me->system);
    delete me->system;
    me->system = 0;
    return true;
}
