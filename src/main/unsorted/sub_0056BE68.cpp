// file: src/main/unsorted/sub_0056BE68__0x0056BE68.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0056BE68 sub_0056BE68
extern "C" void sub_001464C4(void* owner, u32 a1);
extern "C" void sub_0014649C(void* owner, void* item, u32 a2, u32 a3);
struct t_005DFCD0 {
    t_005DFCD0(u32 a1, u32 a2, u32 a3, void* owner) : m_4(a1), m_8(a2), m_C(a3), m_owner(owner) {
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
extern "C" t_005DFCD0* sub_0056BE68(void* self, u32 a1, u32 a2, u32 a3, void* owner) {
    return new (self) t_005DFCD0(a1, a2, a3, owner);
}
