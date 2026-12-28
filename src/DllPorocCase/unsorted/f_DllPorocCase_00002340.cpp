// file: src/main/unsorted/f_DllPorocCase_00002340__DllPorocCase_0x00002340.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
u32 f_DllPorocCase_00000374(u32 value);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x00002340 f_DllPorocCase_00002340
extern "C" bool f_DllPorocCase_00002340() {
    u32 kind = f_DllPorocCase_00000374(1);
    return kind == 0 || kind == 1;
}
