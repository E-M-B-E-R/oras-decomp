// file: src/main/unsorted/sub_004CE7B4__0x004CE7B4.cpp
// The same shape as 0x004CE69C with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
u32 sub_002FF220(const char* text);
struct Unk_Order { u8 at[4]; };
}

//! 0x004CE7B4 sub_004CE7B4
struct Unk_Entry { u32 unk_0[4]; };
struct Unk_Dict { u8 pad_0[0x1C]; Unk_Entry entries[1]; };
struct Unk_Offset {
    Unk_Dict* Get() { return offset != 0 ? reinterpret_cast<Unk_Dict*>(reinterpret_cast<u8*>(this) + offset) : 0; }
    s32 offset;
};
struct Unk_DictRef { Unk_Dict* dict; };
struct Unk_Resource {
    u8 pad_0[0x88];
    Unk_Offset dict;
};
struct Unk_Holder { Unk_Resource* resource; };
struct Unk_Self { u8 pad_0[0x20]; Unk_Holder* holder; };
extern "C" Unk_Entry* sub_004B2C04(Unk_DictRef* ref, const char* name, u32 length);
static s32 GetIndex(Unk_DictRef* ref, const char* name) {
    if (ref->dict != 0 && name != 0) {
        Unk_Entry* entry = sub_004B2C04(ref, name, sub_002FF220(name));
        if (entry != 0) {
            s32 at = entry - ref->dict->entries;
            if (at >= 0) {
                return at;
            }
        }
    }
    return -1;
}
extern "C" s32 sub_004CE7B4(Unk_Self* self, const char* name) {
    if (self->holder != 0) {
        Unk_DictRef ref;
        ref.dict = self->holder->resource->dict.Get();
        return GetIndex(&ref, name);
    }
    return -1;
}
