// file: src/main/unsorted/sub_0016BC7C__0x0016BC7C.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0014EA9C(u32, u32, u32);
extern u8 data_00694568[];
extern u8 data_0069446C[];
struct Unk_Order { u8 at[4]; };
extern const Unk_Order data_005B3D14[];
}

//! 0x0016BC7C sub_0016BC7C set=fpreg
struct Unk_Data { u32 key; u16 flags; u16 unk_6; u8 parts[4][0x38]; };
struct Unk_Pokemon { u32 unk_0; u32 unk_4; Unk_Data* data; };
static bool IsFixed(const Unk_Data* data) { return ((data->flags & 4) >> 2) == 1; }
extern "C" u8* sub_0016BC7C(Unk_Pokemon* self, u32 writes) {
    if (IsFixed(self->data)) {
        return writes != 0 ? data_00694568 : data_0069446C;
    }
    u32 order = (self->data->key & 0x3E000) >> 13;
    if (order >= 0x20) {
        sub_0014EA9C(0, 0, 0);
    }
    u32 at = data_005B3D14[order].at[1];
    return self->data->parts[at];
}
