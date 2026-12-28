// file: src/main/unsorted/sub_0032A274__0x0032A274.cpp
// The same shape as 0x0032A068 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0032A274 sub_0032A274
struct Unk_Pane;
struct Unk_Panes { u8 pad_0[0x240]; Unk_Pane* panes[1]; };
extern "C" const u32 data_005B1044[];
struct Unk_Ids { u32 id[3]; };
extern "C" void sub_001586D0(Unk_Pane* pane, u32 on, const u32* ids);
extern "C" void sub_0032A274(Unk_Panes* self, u32 at, u32 a, u32 b, u32 c) {
    Unk_Pane** pane = &self->panes[at];
    u32 ids[3];
    ids[0] = data_005B1044[a];
    ids[1] = data_005B1044[b];
    ids[2] = data_005B1044[c];
    sub_001586D0(*pane, 1, ids);
}

struct t_005DC6FC;
