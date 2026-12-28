// file: src/main/unsorted/f_DllPorocCase_00007F68__DllPorocCase_0x00007F68.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
u32 f_DllPorocCase_00000884(void* item);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x00007F68 f_DllPorocCase_00007F68 set=fpreg
static inline bool HasId(void* item, u32 id) { return f_DllPorocCase_00000884(item) == id; }
struct Unk_Iterator {
    Unk_Node* m_at;
    Unk_Iterator(Unk_Node* at) : m_at(at) {}
};
static inline Unk_Iterator End(Unk_Case* self) { return Unk_Iterator(&self->m_list); }
static bool Differ(const Unk_Iterator& a, const Unk_Iterator& b) { return a.m_at != b.m_at; }
extern "C" void* f_DllPorocCase_00007F68(Unk_Case* self, u32 id) {
    for (Unk_Node* at = self->m_list.m_next; Differ(Unk_Iterator(at), End(self)); at = at->m_next) {
        if (HasId((u8*)at - 0x18, id)) {
            return (u8*)at - 0x18;
        }
    }
    return 0;
}
