// file: src/main/unsorted/sub_00354948__0x00354948.cpp
// The same code as 0x0034AD54, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00354948 sub_00354948
struct Unk_Row { u32 values[9]; };
extern const Unk_Row data_0057B718[];
struct Unk_Drawer {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void* Pane();
};
extern "C" void sub_0014D580(void* pane, u32 value);
extern "C" void sub_00354948(Unk_Drawer* self, u32 row) {
    u32 value = data_0057B718[row].values[6];
    sub_0014D580(self->Pane(), value);
}
