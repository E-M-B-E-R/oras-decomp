// file: src/main/unsorted/f_DllBag_0000CA88__DllBag_0x0000CA88.cpp
#include "types.h"
// Opens the item list of one bag pocket at its remembered place. Names are guesses; only the offsets are the game's.
struct Unk_BagPlace { u16 cursor; f32 scroll; };
struct Unk_BagSetup { u8 unk_0[0x30]; void* items; void* berries; void* places; };
struct Unk_BagRoot { u8 unk_0[8]; void* layout; u8 unk_C[0x4C]; void* unk_58; void* model; u8 unk_60[8]; u8 scrolling; };
struct Unk_BagWork { Unk_BagRoot* root; u8 unk_4[0x10]; void* list; };
struct Unk_BagPart { Unk_BagSetup* setup; u8 unk_4[0x20]; void* touch; u8 unk_28[0xC]; u32 pocket; u8 unk_38[0x18]; };
struct Unk_BagStep { u32 unk_0; void* unk_4; Unk_BagPart part; Unk_BagWork* work; u8 unk_5C[4]; void* heap; };
struct Unk_ListSetup {
    void* heap;
    u32 pane;
    u32 unk_8;
    u32 unk_C;
    u32 count;
    u32 unk_14;
    u32 cursor;
    f32 scroll;
    u8 unk_20[0x24];
    Unk_BagStep* owner;
    u32 unk_48;
    void* touch;
    void* unk_50;
};
extern "C" Unk_ListSetup data_DllBag_00015954;
extern "C" Unk_BagPlace* f_DllBag_00000898(void* places, u32 pocket);
extern "C" u32 f_DllBag_00000278(void* items, u32 pocket);
extern "C" u32 f_DllBag_000002A0(void* berries, u32 pocket);
extern "C" void f_DllBag_00000588(void* places, u32 pocket, u32 cursor, f32 scroll);
extern "C" void* f_DllBag_00000518(void* to, const void* from, u32 size);
extern "C" u32 f_DllBag_00000200(void* layout, u32 id);
extern "C" void* f_DllBag_00000760(u32 size, void* heap);
extern "C" void f_DllBag_000008A8(void* list, u32 up, u32 down);
extern "C" void f_DllBag_000001E8(void* layout, u32 a1, u32 pane, u32 hide);
extern "C" void f_DllBag_00000758(void* model, u32 which, s32 value);
struct t_DllBag_000008A0 {
    t_DllBag_000008A0(const Unk_ListSetup* setup, u32 a2);
    static void* operator new(u32 size, void* heap) { return f_DllBag_00000760(size, heap); }
    u8 unk_0[0xE0];
};
//! DllBag:0x0000CA88 f_DllBag_0000CA88 set=fpreg
static u32 Count(const Unk_BagStep* me, u32 pocket) {
    if (pocket == 5) {
        return f_DllBag_000002A0(me->part.setup->berries, pocket);
    }
    return f_DllBag_00000278(me->part.setup->items, pocket);
}
static f32 Last(const Unk_BagStep* me, u32 pocket) {
    u32 count = Count(me, pocket);
    if (count <= 6) {
        return 0.0f;
    }
    return count - 6;
}
static void Show(Unk_BagWork* work, u32 hide, s32 on) {
    f_DllBag_000001E8(work->root->layout, 1, 0xE8, hide);
    Unk_BagRoot* root = work->root;
    root->scrolling = on;
    f_DllBag_00000758(root->model, 0x17, on);
}
static void Open(Unk_BagStep* me, u32 count, const Unk_BagPlace* place) {
    Unk_BagPart* part = &me->part;
    Unk_BagWork* work = me->work;
    Unk_ListSetup setup;
    f_DllBag_00000518(&setup, &data_DllBag_00015954, sizeof(setup));
    setup.heap = me->heap;
    setup.pane = f_DllBag_00000200(work->root->layout, 1);
    setup.count = count;
    setup.cursor = place->cursor;
    setup.scroll = place->scroll;
    setup.owner = me;
    setup.touch = part->touch;
    setup.unk_50 = work->root->unk_58;
    work->list = new (me->heap) t_DllBag_000008A0(&setup, 0);
    f_DllBag_000008A8(work->list, 0x14E, 0x14F);
}
extern "C" void f_DllBag_0000CA88(Unk_BagStep* me) {
    u32 pocket = me->part.pocket;
    Unk_BagPart* part = &me->part;
    Unk_BagWork* work = me->work;
    Unk_BagPlace* place = f_DllBag_00000898(part->setup->places, pocket);
    u32 count = Count(me, pocket);
    f32 last = Last(me, pocket);
    if (place->scroll > last) {
        f_DllBag_00000588(part->setup->places, pocket, place->cursor, last);
    }
    if (count != 0 && count <= place->cursor) {
        f_DllBag_00000588(part->setup->places, pocket, count - 1, place->scroll);
    }
    Open(me, count, place);
    if (count != 0) {
        Show(work, 0, 1);
    } else {
        Show(work, 1, 0);
    }
}
