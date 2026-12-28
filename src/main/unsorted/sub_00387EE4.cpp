// file: src/main/unsorted/sub_00387EE4__0x00387EE4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00387EE4 sub_00387EE4
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_Node {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u8 pad_4[0x1F0];
    u8 unk_1F4;
    u8 unk_1F5;
    u8 unk_1F6;
    u8 pad_1F7[0x25];
    u32 unk_21C;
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
static inline void Put(Unk_Node* node, u32 one, u32 bit) { node->unk_21C &= ~(one << bit); }
static void Set(Unk_Node* raw, u32 at, u32 one) {
    Unk_Node* node = Cast(raw, &data_006172DC);
    Put(node, one, at + 0x18);
}
extern "C" void sub_00387EE4(Unk_Model* me, u32 at) {
    Set(me->v9(), at, 1);
}
