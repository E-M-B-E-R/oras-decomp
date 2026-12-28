// file: src/main/unsorted/f_DllSparring_0000A828__DllSparring_0x0000A828.cpp
#include "types.h"

//! DllSparring:0x0000A828 f_DllSparring_0000A828 set=fpreg
// Names are guesses.
struct Unk_Row {
    u32 kind;
    u32 unk_4;
    u32 id;
    u32 unk_C;
    void* value;
};
struct Unk_Rows {
    Unk_Row* rows;
    s32 count;
};
extern "C" void f_DllSparring_000001D0(u32, u32, u32);
extern "C" void* f_DllSparring_0000A828(Unk_Rows* list, u32 kind, u32 id) {
    s32 i;
    for (i = 0; i < list->count; i++) {
        if (list->rows[i].kind == kind && list->rows[i].id == id) {
            break;
        }
    }
    if (i >= list->count) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    return list->rows[i].value;
}
