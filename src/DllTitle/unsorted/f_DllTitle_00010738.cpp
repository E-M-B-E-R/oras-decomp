// file: src/main/unsorted/f_DllTitle_00010738__DllTitle_0x00010738.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTitle:0x00010738 f_DllTitle_00010738 set=fpreg
struct Unk_MovieObject {
    virtual void vf0();
};
struct Unk_MovieAllocator {
    virtual void* Allocate(u32 size);
    virtual void Free(void* memory);
};
struct Unk_MovieLinked {
    Unk_MovieAllocator* m_allocator;
    Unk_MovieObject* m_object;
    Unk_MovieLinked* m_next;
    Unk_MovieLinked* m_previous;
};
struct Unk_MovieLinkedArray {
    u32 unk_0;
    Unk_MovieLinked* m_entries;
};
static inline void Release(Unk_MovieLinked* self) {
    if (self->m_next == 0 || self->m_next == self) {
        if (self->m_object != 0) {
            self->m_object->vf0();
            self->m_allocator->Free(self->m_object);
        }
    } else {
        self->m_next->m_previous = self->m_previous;
        self->m_previous->m_next = self->m_next;
        self->m_next = 0;
        self->m_previous = 0;
    }
    self->m_object = 0;
}
extern "C" void f_DllTitle_00010738(Unk_MovieLinkedArray* self, u32 first, u32 last) {
    Unk_MovieLinked* entry = &self->m_entries[first];
    Unk_MovieLinked* end = &self->m_entries[last];
    while (entry < end) {
        Release(entry++);
    }
}
