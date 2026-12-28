// file: src/main/unsorted/sub_0056BEA8__0x0056BEA8.cpp
// The same shape as 0x0056BE68 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0056BEA8 sub_0056BEA8
extern "C" void sub_001464C4(void* owner, u32 a1);
extern "C" void sub_0014649C(void* owner, void* item, u32 a2, u32 a3);
struct t_005DFCE8 {
    t_005DFCE8(u32 a1, u32 a2, u32 a3, void* owner) : m_4(a1), m_8(a2), m_C(a3), m_owner(owner) {
        sub_001464C4(owner, 2);
        sub_0014649C(owner, this, 0, 1);
    }
    virtual void vf0();
    u32 m_4;
    u32 m_8;
    u32 m_C;
    void* m_owner;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_005DFCE8* sub_0056BEA8(void* self, u32 a1, u32 a2, u32 a3, void* owner) {
    return new (self) t_005DFCE8(a1, a2, a3, owner);
}
