// file: src/main/unsorted/sub_004CDD5C__0x004CDD5C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004CDD5C sub_004CDD5C
struct Unk_Shape {
    u8 unk_0[0x19];
    u8 visible;
};
struct Unk_Group {
    u8 unk_0[0xC];
    Unk_Shape* shape;
};
struct Unk_Other {
    u8 unk_0[0xD];
    u8 visible;
};
struct Unk_Row {
    u32 kinds;
    void* parts[3];
};
struct Unk_Owner {
    u8 unk_0[0x80];
    Unk_Row* rows;
};
extern "C" u32 sub_004CDD5C(Unk_Owner* owner, u32 at, u32 slot) {
    u32 visible = 1;
    Unk_Row* row = &owner->rows[at];
    switch ((row->kinds >> (slot * 8)) & 0xFF) {
    case 1:
        visible = static_cast<Unk_Shape*>(row->parts[slot])->visible;
        break;
    case 2:
        visible = static_cast<Unk_Group*>(row->parts[slot])->shape->visible;
        break;
    case 3:
        visible = static_cast<Unk_Other*>(row->parts[slot])->visible;
        break;
    }
    return visible;
}
