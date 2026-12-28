// file: src/main/unsorted/f_DllSangoZukan_000197CC__DllSangoZukan_0x000197CC.cpp
#include "types.h"

// The structs and their field names are guesses: only the offsets are the game's.
struct Unk_PartPane {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
};
struct Unk_PageMarks {
    u8 pad_0[0x44];
    void* layout;
    u8 pad_48[0x1D];
    u8 shown;
    u8 wanted;
};
extern "C" Unk_PartPane* f_DllSangoZukan_000002E0(void* layout, u32 id);
//! DllSangoZukan:0x000197CC f_DllSangoZukan_000197CC
static  void Show(Unk_PageMarks* me, u32 id, bool on) {
    f_DllSangoZukan_000002E0(me->layout, id)->SetVisible(on);
}
static __forceinline void Mark(Unk_PageMarks* me, const u8& page, bool first, bool second) {
    Show(me, 0x14, first);
    Show(me, 0x17, second);
    Show(me, 0x13, false);
    Show(me, 0x1C, false);
    me->wanted = page;
    me->shown = page;
}
extern "C" void f_DllSangoZukan_000197CC(Unk_PageMarks* me, u8 page) {
    if (me->shown == me->wanted && me->shown != page) {
        const u8 first = 0;
    const u8 second = 1;
        switch (page) {
        case 0:
            Mark(me, first, true, false);
            break;
        case 1:
            Mark(me, second, false, true);
            break;
        case 2:
            Show(me, 0x14, false);
            Show(me, 0x17, false);
            Show(me, 0x13, true);
            Show(me, 0x1C, false);
            me->wanted = page;
            me->shown = page;
            break;
        default:
            Show(me, 0x14, false);
            Show(me, 0x17, false);
            Show(me, 0x13, false);
            Show(me, 0x1C, true);
            me->wanted = page;
            me->shown = page;
            break;
        }
    }
}
