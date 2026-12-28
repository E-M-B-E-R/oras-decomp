// file: src/main/unsorted/f_DllLiveCup_00005548__DllLiveCup_0x00005548.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllLiveCup:0x00005548 f_DllLiveCup_00005548
struct Unk_CupView {
    u8 pad_0[0x5C];
    void* unk_5C;
};
extern "C" void f_DllLiveCup_00000388(void* view, u32 a, u32 b, u32 text);
extern "C" void f_DllLiveCup_00000328(void* layout, u32 a, u32 pane, u32 on);
extern "C" void f_DllLiveCup_00005548(Unk_CupView* self, u32 text) {
    f_DllLiveCup_00000388(self, 1, 1, text);
    f_DllLiveCup_00000328(self->unk_5C, 1, 0x7B, 1);
    f_DllLiveCup_00000328(self->unk_5C, 1, 0x82, 0);
    f_DllLiveCup_00000328(self->unk_5C, 1, 0x7F, 0);
}
