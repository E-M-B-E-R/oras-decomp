// file: src/main/unsorted/f_DllPorocCase_000090F8__DllPorocCase_0x000090F8.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
void f_DllPorocCase_000009FC(u32 file, u32 heap, u32 index);
void f_DllPorocCase_00000A04(u32 file, u32 index, u32 a, u32 b, u32 c);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x000090F8 f_DllPorocCase_000090F8 set=fpreg
static inline bool IsLoaded(const Unk_IconLoader* self, u32 index) {
    return self->m_loaded == 0 || (self->m_loaded[index >> 3] & (1 << (index & 7))) != 0;
}
static inline void SetLoaded(Unk_IconLoader* self, u32 index) {
    if (self->m_loaded != 0) {
        self->m_loaded[index >> 3] |= 1 << (index & 7);
    }
}
extern "C" void f_DllPorocCase_000090F8(Unk_IconLoader* self, u32 index, u32 a, u32 b, u32 c) {
    if (!IsLoaded(self, index)) {
        f_DllPorocCase_000009FC(self->m_file, self->m_heap, index);
        SetLoaded(self, index);
    }
    f_DllPorocCase_00000A04(self->m_file, index, a, b, c);
}
