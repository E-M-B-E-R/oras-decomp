// file: src/main/unsorted/f_DllBag_00013EB0__DllBag_0x00013EB0.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
struct Unk_Heap;

//! DllBag:0x00013EB0 f_DllBag_00013EB0 set=fpreg
struct Unk_BagSheet;
struct Unk_BagOwner { u32 unk_0; Unk_Heap* m_heap; };
struct Unk_BagIcons {
    u32 unk_0;
    u8 pad4[0x14];
    Unk_BagSheet* m_sheet;
    u32 unk_1C;
    u8 m_ready;
};
extern "C" Unk_BagSheet* f_DllBag_00000760(u32 size, Unk_Heap* heap);
extern "C" Unk_BagSheet* f_DllBag_00000768(Unk_BagSheet* memory, Unk_Heap* heap, u32 a, u32 count, s32 b);
extern "C" void f_DllBag_00000770(Unk_BagSheet* sheet, Unk_Heap* heap, u32 index, u32 source, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, u32 h);
extern "C" void f_DllBag_00000778(Unk_BagSheet* sheet, u32 index, u32 flags);
extern "C" const s32 data_DllBag_0001590C[6];

static inline Unk_BagSheet* MakeSheet(Unk_BagIcons* me, Unk_BagOwner* owner) {
    Unk_BagSheet* sheet = f_DllBag_00000760(0x30, owner->m_heap);
    if (sheet != 0) {
        sheet = f_DllBag_00000768(sheet, owner->m_heap, me->unk_0, 7, -1);
    }
    return sheet;
}

extern "C" void f_DllBag_00013EB0(Unk_BagIcons* me, u32 source, Unk_BagOwner* owner) {
    me->m_sheet = MakeSheet(me, owner);
    f_DllBag_00000770(me->m_sheet, owner->m_heap, 0, source, 0xB0, 0xD5, 0x16, 0x34, 0x25, 0x52, 0x43, 0);
    f_DllBag_00000778(me->m_sheet, 0, 0x60001);
    for (s32 i = 0; i < 6; i++) {
        f_DllBag_00000770(me->m_sheet, owner->m_heap, i + 1, source, data_DllBag_0001590C[i], data_DllBag_0001590C[i], -1, -1, -1, -1, -1, 0);
        f_DllBag_00000778(me->m_sheet, i + 1, 0x60004);
    }
    me->m_ready = 0;
}
