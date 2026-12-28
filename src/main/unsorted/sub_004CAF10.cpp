// file: src/main/unsorted/sub_004CAF10__0x004CAF10.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x004CAF10 sub_004CAF10
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_ResourceData { u8 pad_0[0x18]; u32 unk_18; };
struct Unk_Resource { u8 pad_0[8]; Unk_ResourceData* unk_8; };
struct Unk_Node {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u8 pad_4[0x21C];
    Unk_Resource* m_resource;
};
struct Unk_Model {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Unk_Node* v9();
};
extern "C" const Unk_TypeInfo data_0062B138;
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
extern "C" u32 sub_004CAF10(Unk_Model* me) {
    return Cast(me->v9(), &data_0062B138)->m_resource->unk_8->unk_18;
}
