// file: src/main/unsorted/sub_001D05B8__0x001D05B8.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001D05B8 sub_001D05B8
struct Unk_Object;
struct Unk_Methods {
    u8 unk_0[0x10];
    u32 (*close)(Unk_Object* object);
};
struct Unk_Object {
    Unk_Methods* methods;
};
extern "C" void sub_001C3228(u32 error);
extern "C" u32 sub_001D05B8(Unk_Object* object) {
    if (object == 0) {
        return 0;
    }
    if (object->methods == 0) {
        return 0;
    }
    if (object->methods->close != 0) {
        return object->methods->close(object);
    }
    sub_001C3228(0x2906600E);
    return 0x271B;
}
