// file: src/main/unsorted/f_DllBag_00008144__DllBag_0x00008144.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_BagLayout;

struct Unk_BagMenu {
    u32 unk_0;
    f32 unk_4;
    Unk_BagLayout* unk_8;
    u8 pad_C[0x4C];
    void* unk_58;
};

struct Unk_BagWork {
    Unk_BagMenu* unk_0;
    void** unk_4;
    u8 pad_8[0x8];
    void* unk_10;
    u8 pad_14[0xC];
    void* unk_20;
    void* unk_24;
    u8 pad_28[0x24];
    u16 item;
    u16 kind;
    u8 pad_50[8];
    void* unk_58;
};

struct Unk_BagPair {
    u16 item;
    u16 kind;
};

struct Unk_BagText {
    u32 words[15];
};

struct Unk_BagPocket {
    u8 unk_0;
    u8 unk_1_0 : 4;
    u8 unk_1_4 : 4;
};

struct Unk_BagPart {
    Unk_BagPocket* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_BagTask {
    u8 pad_0[8];
    Unk_BagPart part;
    u8 pad_3C[0x1C];
    Unk_BagWork* unk_58;
    u32 unk_5C;
    void* m_heap;
    void* unk_64;
};

struct Unk_BagPlace {
    u32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_BagTables {
    u8 pad_0[0x1BC];
    Unk_BagPlace unk_1BC;
};

extern "C" {
void f_DllBag_0000C7B4(Unk_BagTask*);
void f_DllBag_0000C178(Unk_BagMenu*, void*, const Unk_BagPair*, u32*, bool, u32);
void f_DllBag_00009D10(Unk_BagTask*, u32);
u32 f_DllBag_0000F510(Unk_BagTask*, Unk_BagText*, u32);
void f_DllBag_00002734(Unk_BagTask*, Unk_BagText*, u32);
void f_DllBag_0000BF74(Unk_BagMenu*, u32);
void f_DllBag_000001D0(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_000001D8(Unk_BagLayout*, u32, u32, u32, u32*);
void f_DllBag_0000BEFC(Unk_BagMenu*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void* f_DllBag_00000180(u32 size, void* heap, u32 a2);
}

struct t_DllBag_00000198 {
    u8 pad_0[0x28];
    t_DllBag_00000198(void* heap, void* a2, void* a3, f32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12);
};

struct t_DllBag_000001A0 {
    u8 pad_0[0x3C];
    t_DllBag_000001A0(void* heap, const Unk_BagPlace& place);
};

inline void* operator new(u32 size, void* heap, u32 a2) throw() {
    return f_DllBag_00000180(size, heap, a2);
}

extern "C" void f_DllBag_00000598(void*, u32, void*);
extern "C" void f_DllBag_0000B43C(Unk_BagTask*, u32, u32);
//! DllBag:0x00008144 f_DllBag_00008144 set=fpreg
static void ShowItem(u8 color, u32* text, u32 item, bool on, Unk_BagMenu* menu) {
    u32* shown = text;
    f_DllBag_0000BF74(menu, on);
    f_DllBag_000001D0(menu->unk_8, 0, item, on);
    f_DllBag_000001D8(menu->unk_8, 2, 0x27, color, shown);
}
static void ShowText(Unk_BagTask* task, u32 item) {
    Unk_BagText text;
    f_DllBag_00002734(task, &text, f_DllBag_0000F510(task, &text, item));
}
static void ShowPicked(const Unk_BagWork* work, u32* text, u32 item, Unk_BagMenu* menu) {
    f_DllBag_00000598(menu->unk_8, 1, work->unk_58);
    ShowItem(0x93, text, item, 1, menu);
}
extern "C" void f_DllBag_00008144(Unk_BagTask* task) {
    Unk_BagPart* part = &task->part;
    Unk_BagWork* work = task->unk_58;
    f_DllBag_0000C7B4(task);
    f_DllBag_0000B43C(task, part->unk_0->unk_1_0, 0);
    Unk_BagPair pair;
    pair.item = work->item;
    pair.kind = work->kind;
    f_DllBag_0000C178(work->unk_0, work->unk_10, &pair, &task->unk_5C, part->unk_30 != 0, 1);
    f_DllBag_00009D10(task, work->item);
    ShowText(task, work->item);
    ShowPicked(work, &task->unk_5C, work->item, work->unk_0);
    f_DllBag_0000BEFC(work->unk_0, 0);
    f_DllBag_000001E0(work->unk_0->unk_58, 0);
    f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 1);
}
