// file: src/main/unsorted/f_DllGts_00012D5C__DllGts_0x00012D5C.cpp
// The same shape as DllGts:0x00008A04 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x00012D5C f_DllGts_00012D5C
struct Unk_GtsViews { u8 pad_0[0x5C]; void* layout; };
struct Unk_GtsProc { u8 pad_0[0x1C]; u32 next; u32 unk_1C; Unk_GtsViews* views; };
extern "C" bool f_DllGts_00000754(void*, u32, u32);
extern "C" void f_DllGts_0000027C(void*, u32, u32, u32);
static bool Close(Unk_GtsViews* views, u16 id) {
    if (!f_DllGts_00000754(views->layout, 1, id)) {
        return false;
    }
    f_DllGts_0000027C(views->layout, 1, id, 0);
    return true;
}
extern "C" u32 f_DllGts_00012D5C(Unk_GtsProc* self) { return Close(self->views, 0) ? self->next : 5; }
