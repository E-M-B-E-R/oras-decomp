// file: src/main/unsorted/f_DllTownmap_00004724__DllTownmap_0x00004724.cpp
#include "types.h"

// A view's key input. The names of the classes and namespaces are the game's; every other name is a guess.

struct Unk_List {
    virtual void Select(u16 id);
};
struct Unk_Panel {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual bool IsBusy();
};
struct Unk_Row {
    u16 id;
    u16 unk_2;
    u16 entry;
    u16 unk_6;
    u8 unk_8[8];
    u32 kind;
};
struct Unk_SecretBase {
    u8 unk_0[0x80];
    void* messages;
    Unk_Panel* panel;
    u8 unk_88[0x10];
    void* cursor;
    u8 unk_9C[0x50C];
    Unk_List* list;
};
struct Unk_Nuts {
    u8 unk_0[0x80];
    void* messages;
    Unk_Panel* panel;
    u8 unk_88[0x10];
    void* cursor;
    u8 unk_9C[0x66C];
    Unk_List* list;
};
extern "C" {
u32 f_DllTownmap_00000630(void* keys, u32 key, u32 mode);
Unk_Row* f_DllTownmap_000044F8(void* me, s32 step);
u32 f_DllTownmap_00000258(void* messages, u16 id);
void f_DllTownmap_000056C4(void* me, u32 text, u32 kind);
void f_DllTownmap_00000480(void* cursor, u32 on);
void f_DllTownmap_000001F8(void* panel, u32 on);
void f_DllTownmap_00000198(void* me, u32 on);
void f_DllTownmap_000001C8(u32 sound, u32 a, s32 b, u32 c);
}

//! DllTownmap:0x00004724 f_DllTownmap_00004724 set=fpreg
static void SetCursor(Unk_SecretBase* me, u8 on) {
    if (me->cursor != 0) f_DllTownmap_00000480(me->cursor, on);
}
static void SetPanel(Unk_SecretBase* me, u8 on) {
    if (me->panel != 0) f_DllTownmap_000001F8(me->panel, on);
}
static void SetActive(Unk_SecretBase* me, u8 on) {
    SetCursor(me, on);
    SetPanel(me, on);
    f_DllTownmap_00000198(me, on);
}
static u32 MessageOf(Unk_SecretBase* me, u16 id) {
    return f_DllTownmap_00000258(me->messages, id);
}
static void Show(Unk_SecretBase* me, const Unk_Row* row) {
    f_DllTownmap_000056C4(me, MessageOf(me, row->id), row->kind);
    me->list->Select(row->entry);
    u8 off = 0;
    SetActive(me, off);
    f_DllTownmap_000001C8(0x60006, 0, -1, 0);
}
extern "C" u32 f_DllTownmap_00004724(Unk_SecretBase* me, void* keys) {
    if (me->panel != 0 && me->panel->IsBusy()) return 1;
    if (f_DllTownmap_00000630(keys, 2, 0)) {
        Unk_Row* row = f_DllTownmap_000044F8(me, 1);
        if (row != 0) {
            Show(me, row);
            return 0;
        }
    } else if (f_DllTownmap_00000630(keys, 1, 0)) {
        Unk_Row* row = f_DllTownmap_000044F8(me, -1);
        if (row != 0) {
            Show(me, row);
            return 0;
        }
    }
    return 1;
}
