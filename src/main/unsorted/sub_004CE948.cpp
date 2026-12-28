// file: src/main/unsorted/sub_004CE948__0x004CE948.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x004CE948 sub_004CE948
struct Unk_Type {
    const Unk_Type* m_base;
};
class Unk_Object {
public:
    virtual void v0();
    virtual void v1();
    virtual const Unk_Type* v2() const;
    u8 unk_4[0x44];
    f32 unk_48;
};
struct Unk_Animation {
    u8 unk_0[0x1D];
    u8 unk_1D;
    u8 unk_1E[0x12];
    Unk_Object* unk_30;
};
extern "C" const Unk_Type data_0062B064;
// The object when its type is, or comes from, the given one.
static inline Unk_Object* Cast(Unk_Object* object, const Unk_Type* wanted) {
    Unk_Object* none = 0;
    if (object != 0) {
        const Unk_Type* type = object->v2();
        do {
            if (type == wanted) {
                return object;
            }
            type = type->m_base;
        } while (type != 0);
    }
    return none;
}
extern "C" f32 sub_004CE948(Unk_Animation* self) {
    f32 result = 0.0f;
    switch (self->unk_1D) {
    case 0:
        break;
    case 1:
    case 2:
        result = Cast(self->unk_30, &data_0062B064)->unk_48;
        break;
    case 3:
    case 4:
    case 5:
        break;
    }
    return result;
}
