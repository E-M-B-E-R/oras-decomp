// file: src/main/unsorted/sub_0056EC30__0x0056EC30.cpp
// The same code as 0x0018D5DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0056EC30 sub_0056EC30
extern "C" void* sub_00184910(u32 size);
struct Unk_Item { u8 unk_0[0x70]; };
struct Unk_Block { Unk_Block* m_next; u32 m_count; Unk_Item* m_items; };
struct Unk_Pool { Unk_Block* m_blocks; u32 unk_4; Unk_Item* m_at; Unk_Item* m_end; };
extern "C" void sub_0056EC30(Unk_Pool* self, u32 wanted) {
    Unk_Block* last = self->m_blocks;
    u32 count = 1;
    if (wanted == 0) {
        if (last == 0) {
            count = 0x20;
        } else {
            u32 old = last->m_count;
            count = old + old / 2 + old / 8;
            old += 0x20;
            count = old > count ? old : count;
        }
    }
    Unk_Block* block = static_cast<Unk_Block*>(sub_00184910(sizeof(Unk_Block)));
    block->m_items = static_cast<Unk_Item*>(sub_00184910(count * sizeof(Unk_Item)));
    block->m_next = self->m_blocks;
    block->m_count = count;
    self->m_blocks = block;
    Unk_Item* items = block->m_items;
    self->m_at = items;
    self->m_end = items + count;
}
