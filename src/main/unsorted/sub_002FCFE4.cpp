// file: src/main/unsorted/sub_002FCFE4__0x002FCFE4.cpp
// The same code as 0x002FCF3C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002FCFE4 sub_002FCFE4
struct Unk_Visitor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Visit(void* node);
};
struct Unk_Scene {
    u8 pad_0[0x164];
    void** m_begin;
    void** m_end;
};
struct Unk_Initializer {
    u8 pad_0[8];
    Unk_Visitor* m_visitor;
};
extern "C" void sub_002FCFE4(Unk_Initializer* self, Unk_Scene* scene) {
    if (self->m_visitor != 0) {
        void** end = scene->m_end;
        for (void** it = scene->m_begin; it != end; ++it) {
            self->m_visitor->Visit(*it);
        }
    }
}
