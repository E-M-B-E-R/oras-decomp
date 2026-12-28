// file: src/main/unsorted/sub_001D06B4__0x001D06B4.cpp
// The same shape as 0x001D05B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001D06B4 sub_001D06B4
struct Unk_Object;
struct Unk_Methods {
    u8 unk_0[0x5C];
    u32 (*close)(Unk_Object* object);
};
struct Unk_Object {
    Unk_Methods* methods;
};
extern "C" void sub_001C3228(u32 error);
extern "C" u32 sub_001D06B4(Unk_Object* object) {
    if (object == 0) {
        return 0;
    }
    if (object->methods == 0) {
        return 0;
    }
    if (object->methods->close != 0) {
        return object->methods->close(object);
    }
    sub_001C3228(0x2907700E);
    return 0x271B;
}
