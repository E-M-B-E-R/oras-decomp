// file: src/main/unsorted/sub_004934F4__0x004934F4.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x004934F4 sub_004934F4 set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Slot { Unk_Owned* owned; u8 pad_4[0xA8]; };
class Unk_Holder {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void Close();
    u8 pad_4[0x68];
    Unk_Owned* main;
    u8 pad_70[8];
    Unk_Slot slots[13];
};
static void Finish(Unk_Holder* holder) {
    holder->Close();
}
extern "C" void sub_004934F4(Unk_Holder* self) {
    if (self->main != 0) {
        delete self->main;
        self->main = 0;
    }
    Finish(self);
    for (s16 i = 0; i < 13; i++) {
        if (self->slots[i].owned != 0) {
            delete self->slots[i].owned;
            self->slots[i].owned = 0;
        }
    }
}
