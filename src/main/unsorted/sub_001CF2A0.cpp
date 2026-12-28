// file: src/main/unsorted/sub_001CF2A0__0x001CF2A0.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001CF2A0 sub_001CF2A0
struct Unk_Object;
struct Unk_Methods {
    u8 unk_0[0x7C];
    u32 (*run)(Unk_Object* object, u32 a, u32 b);
};
struct Unk_Object {
    u8 unk_0[0x18];
    Unk_Methods* methods;
};
extern "C" u32 sub_001CF2A0(Unk_Object* object, u32 a, u32 b) {
    if (object == 0) {
        return 0x2721;
    }
    if (object->methods == 0) {
        return 0x271F;
    }
    if (object->methods->run == 0) {
        return 0x271B;
    }
    return object->methods->run(object, a, b);
}
