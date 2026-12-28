// file: src/main/unsorted/sub_00362AA4__0x00362AA4.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00362AA4 sub_00362AA4
struct Layer { void* layout; u32 unk_4; };
struct Screen { u8 pad_0[0x1c]; Layer* layers; };
extern "C" void* sub_004C8CE0(void* layout, u32 pane);
extern "C" void sub_00419650(void* pane, u32 value, s32 a2);
extern "C" void sub_0014EA9C(u32, u32, u32);
static void Set(const Layer* layer, u32 id, u32 value) {
    void* pane = sub_004C8CE0(layer->layout, id);
    if (pane != 0) {
        sub_00419650(pane, value, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
extern "C" void sub_00362AA4(Screen* me, u32 layer, u32 id, u32 value) {
    Set(&me->layers[layer], id, value);
}
