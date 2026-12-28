// file: src/main/unsorted/sub_0034AD54__0x0034AD54.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0034AD54 sub_0034AD54
struct Unk_Row { u32 values[9]; };
extern const Unk_Row data_0057B4D8[];
struct Unk_Drawer {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void* Pane();
};
extern "C" void sub_0014D580(void* pane, u32 value);
extern "C" void sub_0034AD54(Unk_Drawer* self, u32 row) {
    u32 value = data_0057B4D8[row].values[6];
    sub_0014D580(self->Pane(), value);
}
