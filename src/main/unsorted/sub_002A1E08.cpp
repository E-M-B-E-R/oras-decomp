// file: src/main/unsorted/sub_002A1E08__0x002A1E08.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x002A1E08 sub_002A1E08 set=fpreg
extern "C" void* sub_00184910(u32 size);
struct Unk_Node { Unk_Node* m_next; Unk_Node* m_back; u32 unk_8; };
struct Unk_Block { Unk_Block* m_next; u32 m_count; Unk_Node* m_nodes; };
struct Unk_Range {
    Unk_Range() : m_at(0), m_end(0) {}
    Unk_Range(Unk_Node* at, Unk_Node* end) : m_at(at), m_end(end) {}
    Unk_Node* m_at; Unk_Node* m_end; };
struct Unk_List {
    Unk_Block* m_blocks;
    Unk_Node* m_free;
    Unk_Range m_range;
    Unk_Node* m_head;
    u32 m_count;
};
static inline void Grow(Unk_List* self, u32 count) {
    Unk_Block* block = static_cast<Unk_Block*>(sub_00184910(sizeof(Unk_Block)));
    block->m_nodes = static_cast<Unk_Node*>(sub_00184910(count * sizeof(Unk_Node)));
    block->m_next = self->m_blocks;
    block->m_count = count;
    self->m_blocks = block;
    Unk_Range* to = &self->m_range;
    Unk_Node* nodes = block->m_nodes;
    Unk_Node* end = nodes + count;
    to->m_at = nodes;
    to->m_end = end;
}
static Unk_Node* Take(Unk_Range* range) {
    Unk_Range* from = range;
    Unk_Node* node = from->m_at;
    from->m_at = node + 1;
    return node;
}
extern "C" Unk_List* sub_002A1E08(Unk_List* self) {
    self->m_blocks = 0;
    self->m_free = 0;
    self->m_range.m_at = 0;
    self->m_range.m_end = 0;
    self->m_head = 0;
    self->m_count = 0;
    Grow(self, 1);
    self->m_head = Take(&self->m_range);
    self->m_head->m_next = self->m_head;
    self->m_head->m_back = self->m_head;
    return self;
}
