// file: src/main/unsorted/f_DllBag_00010CE0__DllBag_0x00010CE0.cpp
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

class t_DllBag_00000320 {
public:
    ~t_DllBag_00000320();
    void operator delete(void* memory);

    u32 unk_0;
};

struct Unk_BagWork {
    Unk_BagMenu* unk_0;
    void** unk_4;
    u8 pad_8[0x8];
    void* unk_10;
    u8 pad_14[0x14];
    t_DllBag_00000320* unk_28;
    u8 unk_2C;
    u8 pad_2D[0x1F];
    u16 item;
    u16 kind;
    u32 count;
    u32 price;
};

struct Unk_BagPair {
    u16 item;
    u16 kind;
};

struct Unk_BagGame {
    u8 pad_0[0x30];
    void* unk_30;
    u8 pad_34[8];
    void* unk_3C;
};

struct Unk_BagPart {
    Unk_BagGame* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_BagTask {
    u8 pad_0[8];
    Unk_BagPart part;
    u32 unk_3C;
    u8 pad_40[4];
    u32 unk_44;
    u8 pad_48[0x10];
    Unk_BagWork* unk_58;
    u32 unk_5C;
    void* m_heap;
    void* unk_64;
};

extern "C" {
u32 f_DllBag_000004F8(void*);
void f_DllBag_0000A04C(Unk_BagMenu*, u32);
void f_DllBag_00000328(void*);
void f_DllBag_0000C990(Unk_BagMenu*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_00000938(void*, u32);
u32 f_DllBag_00000538(void*);
void f_DllBag_00000548(Unk_BagLayout*, u32, u32, u32, u32, u32, u32, u32, u32);
void f_DllBag_00008E74(Unk_BagMenu*, u32, u16, u16, u32);
void f_DllBag_000003A8(void*, u32, u16, void*);
void f_DllBag_0000C104(Unk_BagTask*, u32);
void f_DllBag_0000CA88(Unk_BagTask*);
void f_DllBag_0000C0A0(Unk_BagTask*);
void f_DllBag_0000C178(Unk_BagMenu*, void*, const Unk_BagPair*, u32*, bool, u32);
void f_DllBag_00000268(u32, u32, s32, u32);
}

inline void t_DllBag_00000320::operator delete(void* memory) { f_DllBag_00000328(memory); }

//! DllBag:0x00010CE0 f_DllBag_00010CE0 set=fpreg
static void CloseWindow(Unk_BagTask* task) {
    Unk_BagWork* work = task->unk_58;
    if (work->unk_28 != 0) {
        delete work->unk_28;
        work->unk_28 = 0;
    }
}
static inline u32 Wait(Unk_BagWork* work, bool on) {
    work->unk_2C = on;
    return 4;
}
static inline u32 Finish(Unk_BagTask* task, u32 next, bool on) {
    task->unk_44 = next;
    return Wait(task->unk_58, on);
}
static void PlaySound(u32 id, u32 a1) {
    f_DllBag_00000268(id, a1, -1, a1);
}
extern "C" u32 f_DllBag_00010CE0(Unk_BagTask* task) {
    Unk_BagPart* part = &task->part;
    Unk_BagWork* work = task->unk_58;
    switch (f_DllBag_000004F8(work->unk_28)) {
    case 0:
        break;
    case 1:
        f_DllBag_0000A04C(work->unk_0, 0);
        CloseWindow(task);
        f_DllBag_0000C990(work->unk_0, 1);
        f_DllBag_000001E0(work->unk_0->unk_58, 1);
        f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 0);
        return 0x3F;
    default:
        return 0x45;
    }
    CloseWindow(task);
    u32 total = work->price * work->count;
    f_DllBag_00000938(part->unk_0->unk_3C, total);
    Unk_BagMenu* menu = work->unk_0;
    f_DllBag_00000548(menu->unk_8, 2, 9, 0x9F, f_DllBag_00000538(part->unk_0->unk_3C), 7, 0, 0, 1);
    f_DllBag_00008E74(work->unk_0, 2, work->item, work->count, total);
    f_DllBag_000003A8(part->unk_0->unk_30, work->item, work->count, task->m_heap);
    if (work->count == work->kind) {
        f_DllBag_0000C104(task, task->unk_3C);
        f_DllBag_0000CA88(task);
        f_DllBag_0000C0A0(task);
    } else {
        Unk_BagPair pair;
        pair.item = work->item;
        pair.kind = work->kind - work->count;
        f_DllBag_0000C178(work->unk_0, work->unk_10, &pair, &task->unk_5C, part->unk_30 != 0, 1);
    }
    f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 0);
    PlaySound(0x60017, 0);
    return Finish(task, 0x46, true);
}
