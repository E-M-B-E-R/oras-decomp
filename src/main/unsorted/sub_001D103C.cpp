// file: src/main/unsorted/sub_001D103C__0x001D103C.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x001D103C sub_001D103C
struct Unk_Object;
struct Unk_Methods {
    u8 unk_0[0x20];
    u32 (*close)(Unk_Object* object);
};
struct Unk_Class {
    Unk_Methods* methods;
};
struct Unk_Object {
    Unk_Class* type;
};
extern "C" void sub_001C3228(u32 error);
extern "C" u32 sub_001D103C(Unk_Object* object) {
    if (object == 0) {
        return 0;
    }
    if (object->type->methods == 0) {
        return 0;
    }
    if (object->type->methods->close != 0) {
        return object->type->methods->close(object);
    }
    sub_001C3228(0x2906900E);
    return 0x271B;
}
