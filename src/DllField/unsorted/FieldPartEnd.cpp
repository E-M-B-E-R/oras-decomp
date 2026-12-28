#include "types.h"

// The last step of a part of the map.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" {
u32 f_DllField_0008C078(void* a0);
void f_DllField_00001888(u32 a0);
void f_DllField_00001890(void* a0);
void f_DllField_00001A10(void* a0);
void f_DllField_0008F710(void* a0);
}

struct Unk_Field {
    u8 pad_0[0x164];
    void* unk_164;
    u8 pad_168[0x38];
    void* unk_1A0;
};

struct Unk_FieldPart {
    u8 pad_0[0x48];
    void* unk_48;
};

struct Unk_EndOwner {
    u8 pad_0[0x18];
    Unk_Field* unk_18;
    u8 pad_1C[0x14];
    Unk_FieldPart* unk_30;
    void* unk_34;
};

//! DllField:0x0002AFB4 f_DllField_0002AFB4
extern "C" u32 f_DllField_0002AFB4(Unk_EndOwner* owner) {
    Unk_FieldPart* part = owner->unk_30;
    void* player = owner->unk_18->unk_1A0;
    void* body = part->unk_48;
    f_DllField_00001888(f_DllField_0008C078(body));
    f_DllField_00001890(owner->unk_34);
    f_DllField_00001A10(player);
    f_DllField_0008F710(owner->unk_18->unk_164);
    return true;
}
