#include "types.h"

// Tests one entry of a table. All names are guesses.

struct Unk_Entry {
    void* unk_0;
    u32 unk_4;
};
struct Unk_361324 {
    u8 pad_0[0x1c];
    Unk_Entry* unk_1C;
};

u32 sub_004C8FC4(void*, u32);
u32 sub_0016B670(void*, u32);
u32 sub_0012FAD8(void*, u32);

// The same test as sub_004C69D4.
inline bool Test(void* object, u32 a1) {
    return sub_004C8FC4(object, a1) == 0 || sub_0016B670(object, a1) == 0 || sub_0012FAD8(object, a1) != 0;
}

//! 0x00361324 sub_00361324
bool sub_00361324(Unk_361324* self, u32 index, u32 a2) {
    return Test(self->unk_1C[index].unk_0, a2);
}
