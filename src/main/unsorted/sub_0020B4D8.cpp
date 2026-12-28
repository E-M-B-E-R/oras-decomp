// file: src/main/unsorted/_ZN10t_005D5350C1Ev__0x0020B4D8.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0020B4D8 _ZN10t_005D5350C1Ev
extern "C" void* sub_00184910(u32 size);
struct Unk_Node { Unk_Node* m_next; Unk_Node* m_back; u32 unk_8; };
struct Unk_Block { Unk_Block* m_next; u32 m_count; Unk_Node* m_nodes; };
struct Unk_Range { Unk_Range() : m_at(0), m_end(0) {} Unk_Range(Unk_Node* at, Unk_Node* end) : m_at(at), m_end(end) {} Unk_Node* m_at; Unk_Node* m_end; };
struct Unk_List {
    Unk_Block* m_blocks;
    Unk_Node* m_free;
    Unk_Range m_range;
    Unk_Node* m_head;
    u32 m_count;
    void Grow(u32 count) {
        Unk_Block* block = static_cast<Unk_Block*>(sub_00184910(sizeof(Unk_Block)));
        block->m_nodes = static_cast<Unk_Node*>(sub_00184910(count * sizeof(Unk_Node)));
        block->m_next = m_blocks;
        block->m_count = count;
        m_blocks = block;
        Unk_Range range(block->m_nodes, block->m_nodes + count);
        m_range = range;
    }
    Unk_Node* Take() { return m_range.m_at++; }
    Unk_List() : m_blocks(0), m_free(0),  m_head(0), m_count(0) {
        Grow(1);
        m_head = Take();
        m_head->m_next = m_head;
        m_head->m_back = m_head;
    }
};
class t_005D5350 {
public:
    t_005D5350();
    virtual ~t_005D5350();
    Unk_List m_list;
};
t_005D5350::t_005D5350() {}
