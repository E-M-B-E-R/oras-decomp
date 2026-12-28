// file: src/main/unsorted/sub_0052DE50__0x0052DE50.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x0052DE50 sub_0052DE50
extern "C" void sub_0017E9BC(void* mutex);
extern "C" void sub_0017EA10(void* mutex);
class Unk_Lock {
public:
    explicit Unk_Lock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() {
        if (m_held) {
            sub_0017EA10(m_mutex);
        }
    }
private:
    void* m_mutex;
    bool m_held;
};
struct Unk_Node {
    u32 unk_0[2];
    Unk_Node* m_left;
};
struct Unk_Iter {
    Unk_Iter() {}
    Unk_Iter(Unk_Node* node) : m_node(node) {}
    Unk_Iter(const Unk_Iter& other) : m_node(other.m_node) {}
    Unk_Node* m_node;
};
struct Unk_Map {
    u32 unk_0[4];
    Unk_Node* m_header;
    u32 m_count;
};
struct Unk_Variable {
    u32 unk_0[9];
    u32 m_mutex[12];
    Unk_Map m_map;
};
extern "C" Unk_Iter sub_005613E0(Unk_Map* map, const Unk_Iter& at);
extern "C" void sub_0052DE50(Unk_Variable* self) {
    Unk_Iter at;
    Unk_Lock lock(self->m_mutex);
    while (self->m_map.m_count != 0) {
        at.m_node = self->m_map.m_header->m_left;
        sub_005613E0(&self->m_map, at);
    }
}
