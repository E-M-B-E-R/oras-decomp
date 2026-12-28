// file: src/main/unsorted/f_DllPorocCase_000096C4__DllPorocCase_0x000096C4.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
extern const u32 data_DllPorocCase_0000FC50[0x43];
extern const u8 data_DllPorocCase_0000FA24[0x43];
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x000096C4 f_DllPorocCase_000096C4
static s32 Find(const u32* table, u32 id, s32 count) {
    for (s32 i = 0; i < count; i++) {
        if (table[i] == id) {
            return i;
        }
    }
    return 0;
}
extern "C" u8 f_DllPorocCase_000096C4(void*, u32 id) {
    return data_DllPorocCase_0000FA24[Find(data_DllPorocCase_0000FC50, id, 0x43)];
}
