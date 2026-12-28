// file: src/main/unsorted/sub_0041F064__0x0041F064.cpp
#include "types.h"
// Struct, field and helper names are guesses.
//! 0x0041F064 sub_0041F064 set=fpreg
struct Unk_IconLoader { u8 pad_0[0xC]; u32 m_file; u32 m_heap; u8 pad_14[0xC]; u8* m_loaded; };
extern "C" void sub_00354E80(u32 file, u32 heap, u32 index);
extern "C" void sub_00354B68(u32 file, u32 index, u32 a, u32 b, u32 scale);
static inline bool IsLoaded(const Unk_IconLoader* self, u32 index) {
    return self->m_loaded == 0 || (self->m_loaded[index >> 3] & (1 << (index & 7))) != 0;
}
static inline void SetLoaded(Unk_IconLoader* self, u32 index) {
    if (self->m_loaded != 0) {
        self->m_loaded[index >> 3] |= 1 << (index & 7);
    }
}
extern "C" void sub_0041F064(Unk_IconLoader* self, u32 index, u32 a, u32 b, u32 scale) {
    if (!IsLoaded(self, index)) {
        sub_00354E80(self->m_file, self->m_heap, index);
        SetLoaded(self, index);
    }
    sub_00354B68(self->m_file, index, a, b, scale);
}
