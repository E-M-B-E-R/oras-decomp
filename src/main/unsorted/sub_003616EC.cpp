// file: src/main/unsorted/sub_003616EC__0x003616EC.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x003616EC sub_003616EC
struct Unk_Row { void* object; u32 unk_4; };
struct Unk_Owner { u8 pad_0[0x1C]; Unk_Row* rows; };
extern "C" bool sub_0016B670(void* object, u32 id);
extern "C" f32 sub_004C8B20(void* object, u32 id);
extern "C" f32 sub_003616EC(const Unk_Owner* self, u32 index, u32 id) {
    u32 key = id;
    void* object = self->rows[index].object;
    if (!sub_0016B670(object, key)) {
        return 0.0f;
    }
    return sub_004C8B20(object, key);
}
