// file: src/main/unsorted/sub_0034D87C__0x0034D87C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0034D87C sub_0034D87C
struct Unk_Info {
    u32 unk_0[2];
    u32 id;
};
struct Unk_Row {
    Unk_Info* info;
    u32 unk_4[12];
};
struct Unk_Object {
    u8 unk_0[0x1C];
    u16 row;
};
extern "C" const Unk_Row data_005F3DC0[];
extern "C" void sub_0034D964(Unk_Object* object, u32 id, u32);
extern "C" void sub_0034D87C(Unk_Object* object) {
    u32 id = data_005F3DC0[object->row].info->id;
    if (id != 0x8B) {
        sub_0034D964(object, id, 0);
    }
}
