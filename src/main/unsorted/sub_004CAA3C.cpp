// file: src/main/unsorted/sub_004CAA3C__0x004CAA3C.cpp
// The same code as 0x004CA910, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CAA3C sub_004CAA3C
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_Node {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
};
struct Unk_LightOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Unk_Node* v9();
};
extern "C" const Unk_TypeInfo data_0062AFC8;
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
extern "C" Unk_Node* sub_004CAA3C(Unk_LightOwner* me) {
    return Cast(me->v9(), &data_0062AFC8);
}
