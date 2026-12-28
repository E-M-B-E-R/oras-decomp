// file: src/main/unsorted/f_DllPssRuleSelect_000008E8__DllPssRuleSelect_0x000008E8.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
};

//! DllPssRuleSelect:0x000008E8 f_DllPssRuleSelect_000008E8
class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};
struct Unk_RuleGraphic {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x48];
    void* unk_5C;
    u8 pad_60[0x21C];
    Unk_Object* unk_27C;
    u8 pad_280[8];
    u32 unk_288;
    u8 pad_28C;
    bool unk_28D;
};
extern "C" {
u32 f_DllPssRuleSelect_000001F0(void*, u32, u32);
u32 f_DllPssRuleSelect_00000220(u32, u32, u32);
void f_DllPssRuleSelect_00000228(void*, u32);
}
extern "C" bool f_DllPssRuleSelect_000008E8(Unk_RuleGraphic* self, u32 keys) {
    if (f_DllPssRuleSelect_000001F0(self->unk_5C, 1, self->unk_288)) {
        if (f_DllPssRuleSelect_00000220(keys, 0x20, 0)) {
            if (!self->unk_28D) {
                f_DllPssRuleSelect_00000228(self->unk_10, 0);
            }
            return false;
        }
        if (f_DllPssRuleSelect_00000220(keys, 0x40, 0)) {
            if (self->unk_27C != 0 && !self->unk_28D) {
                self->unk_27C->Vf1();
            }
            return false;
        }
    }
    return true;
}
