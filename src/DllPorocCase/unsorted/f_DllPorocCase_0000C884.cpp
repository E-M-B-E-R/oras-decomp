// file: src/main/unsorted/f_DllPorocCase_0000C884__DllPorocCase_0x0000C884.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The poroc case's screens. The class names are the game's; every other name is a guess: only the offsets, the
// calls and the constants are the game's.

//! DllPorocCase:0x0000C884 f_DllPorocCase_0000C884
extern "C" {
extern const u32 data_DllPorocCase_0000F948[];
extern const u32 data_DllPorocCase_0000F8A0[];
void f_DllPorocCase_000006F4(u32, u32, s32, u32);
void* f_DllPorocCase_00000504(void*, u32);
void f_DllPorocCase_00000C04(void*, u32);
void f_DllPorocCase_000006FC(void*, u32, u32);
void f_DllPorocCase_000005DC(void*, u32, u32);
void f_DllPorocCase_000005E4(void*, u32, f32);
void f_DllPorocCase_0000062C(void*, u32);
void f_DllPorocCase_00000644(void*, u32);
void f_DllPorocCase_00009208(void*, u32);
void f_DllPorocCase_00007AEC(void*);
void f_DllPorocCase_0000CB04(void*);
}

struct Unk_ItemList {
    u8 pad_0[0xBC];
    void* m_pane;
};

struct Unk_BlendDrag {
    u32 m_anime;
    u32 m_picture;
};

struct Unk_BlenderView {
    u8 pad_0[0xB0];
    Unk_ItemList* m_list;
    u8 pad_B4[0x28];
    s32 m_page;
    u8 pad_E0[0x38];
    void* m_button;
    u8 pad_11C[1];
    u8 m_next;
    u8 pad_11E[0x60C];
    u8 m_count;
    u8 pad_72B[0xD];
    u32 m_anime;
    u32 m_picture;
};

static inline void Enable(Unk_ItemList* list, u8 on) {
    f_DllPorocCase_0000062C(list, on);
    if (list->m_pane != 0) {
        f_DllPorocCase_00009208(list->m_pane, on);
    }
}

extern "C" void f_DllPorocCase_0000C884(Unk_BlenderView* me, u32 button, s32 what) {
    if (me->m_page != what && what >= 0) {
        f_DllPorocCase_000006F4(0x60004, 0, -1, 0);
        return;
    }
    if (what >= 0) {
        f_DllPorocCase_000006F4(0x60001, 0, -1, 0);
        if (me->m_count < 4) {
            u32 anime = data_DllPorocCase_0000F948[button];
            f_DllPorocCase_00000C04(f_DllPorocCase_00000504(me, 0), data_DllPorocCase_0000F8A0[button]);
            f_DllPorocCase_000006FC(f_DllPorocCase_00000504(me, 0), anime, 1);
            f_DllPorocCase_000005DC(f_DllPorocCase_00000504(me, 0), anime, 1);
            f_DllPorocCase_000005E4(f_DllPorocCase_00000504(me, 0), anime, 0.0f);
            me->m_anime = anime;
            me->m_picture = data_DllPorocCase_0000F8A0[button];
            Enable(me->m_list, 0);
            f_DllPorocCase_00000644(me->m_button, 0);
        } else {
            f_DllPorocCase_00007AEC(me);
        }
        return;
    }
    switch (-what) {
    case 1:
        me->m_next = 2;
        break;
    case 2:
        me->m_next = 1;
        break;
    case 3:
        f_DllPorocCase_0000CB04(me);
        break;
    }
}
