// file: src/main/unsorted/sub_004C516C__0x004C516C.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x004C516C sub_004C516C
struct Unk_Row {
    u8 unk_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
};
class Unk_Drawer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* v5();
};
extern "C" const Unk_Row data_0057B4D8[];
extern "C" bool sub_004C8FC4(void*, u32);
extern "C" bool sub_0016B670(void*, u32);
extern "C" bool sub_0012FAD8(void*, u32);

// Whether one text is missing or done.
static inline bool Test(void* object, u32 id) {
    return !sub_004C8FC4(object, id) || !sub_0016B670(object, id) || sub_0012FAD8(object, id);
}
extern "C" bool sub_004C516C(Unk_Drawer* self, u32 index) {
    u32 id = data_0057B4D8[index].unk_1C;
    return Test(self->v5(), id);
}
