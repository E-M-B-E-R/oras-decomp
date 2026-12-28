// file: src/main/unsorted/sub_00139564__0x00139564.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00139564 sub_00139564
struct Unk_TypeInfo { const Unk_TypeInfo* parent; };
struct Unk_Rate { u8 pad_0[8]; f32 rate; };
struct Unk_Link {
    s32 offset;
    Unk_Rate* Get(void* none) {
        if (offset != 0) {
            none = offset + reinterpret_cast<u8*>(this);
        }
        return static_cast<Unk_Rate*>(none);
    }
};
struct Unk_ResourceData { u8 pad_0[0xC8]; Unk_Link link; };
struct Unk_Node {
    virtual void v0(); virtual void v1();
    virtual const Unk_TypeInfo* v2() const;
    u32 unk_4;
    Unk_ResourceData* data;
};
struct Unk_Model {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Unk_Node* v9();
    u8 pad_4[0x7C]; u32 ready; u32 unk_84; f32 rate;
};
extern "C" const Unk_TypeInfo data_0062B068;
static inline Unk_Node* Cast(Unk_Node* node, const Unk_TypeInfo* wanted, void* none) {
    const Unk_TypeInfo* own = wanted;
    if (node != 0) {
        const Unk_TypeInfo* type = node->v2();
        do {
            if (type == own) {
                return node;
            }
            type = type->parent;
        } while (type != 0);
    }
    return static_cast<Unk_Node*>(none);
}
static void Set(Unk_Node* node, void* empty, f32 rate) {
    void* none = empty;
    Cast(node, &data_0062B068, none)->data->link.Get(none)->rate = rate;
}
extern "C" void sub_00139564(Unk_Model* me, f32 rate) {
    if (me->ready == 0) {
        me->rate = rate;
        return;
    }
    Set(me->v9(), 0, rate);
}
