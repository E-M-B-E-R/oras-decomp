// file: src/main/unsorted/sub_0038805C__0x0038805C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x0038805C sub_0038805C
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_Node {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u8 pad_4[0x218];
    u32 m_flags;
};
struct Unk_Model {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Unk_Node* v9();
};
extern "C" const Unk_TypeInfo data_006172DC;
static inline Unk_Node* Cast(Unk_Node* node, const Unk_TypeInfo* wanted) {
    Unk_Node* none = 0;
    if (node != 0) {
        const Unk_TypeInfo* type = node->v2();
        do {
            if (type == wanted) {
                return node;
            }
            type = type->parent;
        } while (type != 0);
    }
    return none;
}
extern "C" void sub_0038805C(Unk_Model* me) {
    Unk_Node* node = me->v9();
    node = Cast(node, &data_006172DC);
    node->m_flags &= 0x00FFFFFF;
}
