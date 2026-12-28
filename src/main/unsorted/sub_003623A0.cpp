// file: src/main/unsorted/sub_003623A0__0x003623A0.cpp
// The same code as 0x003616EC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003623A0 sub_003623A0
struct Unk_Row { void* object; u32 unk_4; };
struct Unk_Owner { u8 pad_0[0x1C]; Unk_Row* rows; };
extern "C" bool sub_0016B670(void* object, u32 id);
extern "C" f32 sub_004C8E40(void* object, u32 id);
extern "C" f32 sub_003623A0(const Unk_Owner* self, u32 index, u32 id) {
    u32 key = id;
    void* object = self->rows[index].object;
    if (!sub_0016B670(object, key)) {
        return 0.0f;
    }
    return sub_004C8E40(object, key);
}
