// file: src/main/unsorted/sub_0046BF20__0x0046BF20.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x0046BF20 sub_0046BF20 set=fpreg
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
struct Unk_Loader {
    bool unk_0;
    Unk_Owned* unk_4;
    void* unk_8;
    u32 unk_C;
    void* unk_10;
    u32 unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C[4];
    void* unk_2C;
    u8 pad_30[8];
    void* unk_38;
    u8 pad_3C[0xC];
    bool unk_48;
    u8 pad_49[0xB];
    void* unk_54;
    void* unk_58;
    Unk_Owned* unk_5C;
    Unk_Owned* unk_60;
    bool unk_64;
    bool unk_65;
};
extern "C" {
void sub_0049211C(void* a0);
void sub_002FFAAC(void* memory);
void sub_0010A350(void* a0, u32 size);
void sub_00139DA4(void* memory);
}
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static void Close(void*& part) {
    if (part != 0) {
        sub_0049211C(part);
        part = 0;
    }
}
extern "C" void sub_0046BF20(Unk_Loader* me) {
    if (!me->unk_0) {
        return;
    }
    if (me->unk_48) {
        SafeDelete(me->unk_5C);
        SafeDelete(me->unk_60);
        Close(me->unk_54);
        Close(me->unk_58);
        me->unk_48 = false;
        me->unk_65 = false;
        me->unk_64 = false;
    }
    sub_002FFAAC(me->unk_38);
    sub_0010A350(me->unk_8, 8);
    me->unk_8 = 0;
    sub_00139DA4(me->unk_2C);
    for (s32 i = 0; i < 4; i++) {
        if (me->unk_1C[i] != 0) {
            delete me->unk_1C[i];
            me->unk_1C[i] = 0;
        }
    }
    delete me->unk_18;
    me->unk_18 = 0;
    sub_00139DA4(me->unk_10);
    SafeDelete(me->unk_4);
    me->unk_0 = false;
}
