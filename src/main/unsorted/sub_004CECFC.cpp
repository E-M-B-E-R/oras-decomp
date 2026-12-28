// file: src/main/unsorted/sub_004CECFC__0x004CECFC.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x004CECFC sub_004CECFC
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_AnimNode {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u8 pad_4[0x48];
    void (*callback)();
};
struct Unk_AnimHolder { u8 pad_0[0x1d]; u8 kind; u8 pad_1e[0x12]; Unk_AnimNode* node; };
extern "C" const Unk_TypeInfo data_0062B064;
extern "C" void sub_00337214();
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
extern "C" u32 sub_004CECFC(Unk_AnimHolder* me) {
    u32 result = 0;
    switch (me->kind) {
    case 0:
    case 3:
    case 4:
    case 5:
        break;
    case 1:
    case 2:
        if (CastTo(me->node, &data_0062B064, 0)->callback == sub_00337214) {
            result = 1;
        } else {
            result = 0;
        }
        break;
    }
    return result;
}
