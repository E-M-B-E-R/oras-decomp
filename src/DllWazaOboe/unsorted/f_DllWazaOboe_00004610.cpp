// file: src/main/unsorted/f_DllWazaOboe_00004610__DllWazaOboe_0x00004610.cpp
// The same shape as DllWazaOboe:0x0000141C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllWazaOboe:0x00004610 f_DllWazaOboe_00004610 set=fpreg
struct Unk_ListItem { u32 unk_0; u32 m_text; u8 pad_8[0x1D]; u8 m_x; u8 m_y; u8 m_w; u8 m_h; u8 m_font; u8 m_size; u8 pad_2B; u32 m_color; };
struct Unk_ListHead { u32 m_text; u8 m_x; u8 m_w; u8 m_y; u8 m_font; u8 m_size; u8 pad_9[3]; u32 m_color; };
struct Unk_ListView {
    u32 unk_0; u32 unk_4; u8 pad_8[0x1C]; u32 unk_24; u32 unk_28; u8 pad_2C[0x20]; void* unk_48; void* unk_4C;
    u8 pad_50[0x2C]; u32 m_count;
};
extern "C" const Unk_ListItem data_DllWazaOboe_000071B4[];
extern "C" const Unk_ListHead data_DllWazaOboe_000071A4;
extern "C" void f_DllWazaOboe_00000358(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern "C" void f_DllWazaOboe_00000360(void*, u32, u32);
extern "C" void f_DllWazaOboe_00000368(void*, u32);
static void DrawAll(Unk_ListView* view, u32 none) {
    for (u32 i = none; i < view->m_count; i++) {
        u32 frame = view->unk_4;
        const Unk_ListItem& item = data_DllWazaOboe_000071B4[i];
        f_DllWazaOboe_00000358(view->unk_48, frame, i, view->unk_24, item.m_text,
                               item.m_x, item.m_w, item.m_y, item.m_font, item.m_size, none);
        f_DllWazaOboe_00000360(view->unk_48, i, item.m_color);
    }
    u32 frame = view->unk_4;
    const Unk_ListHead& head = data_DllWazaOboe_000071A4;
    u32 size = head.m_size;
    u32 font = head.m_font;
    u32 y = head.m_y;
    f_DllWazaOboe_00000358(view->unk_4C, frame, none, view->unk_28, head.m_text,
                           head.m_x, head.m_w, y, font, size, none);
    f_DllWazaOboe_00000368(view->unk_4C, none);
    f_DllWazaOboe_00000360(view->unk_4C, none, head.m_color);
}
extern "C" void f_DllWazaOboe_00004610(Unk_ListView* view) {
    DrawAll(view, 0);
}
