// file: src/main/unsorted/sub_004CE9B8__0x004CE9B8.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x004CE9B8 sub_004CE9B8
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_AnimNode {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u8 pad_4[0x3c];
    f32 frame;
};
struct Unk_AnimHolder { u8 pad_0[0x1d]; u8 kind; u8 pad_1e[0x12]; Unk_AnimNode* node; };
extern "C" const Unk_TypeInfo data_0062B140;
extern "C" const Unk_TypeInfo data_0062AFD4;
static inline Unk_AnimNode* CastTo(Unk_AnimNode* node, const Unk_TypeInfo* wanted, Unk_AnimNode* none) {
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
extern "C" f32 sub_004CE9B8(Unk_AnimHolder* me) {
    Unk_AnimNode* none = 0;
    f32 frame = 0.0f;
    switch (me->kind) {
    case 0:
    case 3:
    case 4:
    case 5:
        break;
    case 1:
        frame = CastTo(me->node, &data_0062B140, none)->frame;
        break;
    case 2:
        frame = CastTo(me->node, &data_0062AFD4, none)->frame;
        break;
    }
    return frame;
}
