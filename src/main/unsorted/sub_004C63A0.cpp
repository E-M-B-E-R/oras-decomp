// file: src/main/unsorted/sub_004C63A0__0x004C63A0.cpp
// The same code as 0x004C516C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004C63A0 sub_004C63A0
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
extern "C" const Unk_Row data_0057B718[];
extern "C" bool sub_004C8FC4(void*, u32);
extern "C" bool sub_0016B670(void*, u32);
extern "C" bool sub_0012FAD8(void*, u32);

static inline bool Test(void* object, u32 id) {
    return !sub_004C8FC4(object, id) || !sub_0016B670(object, id) || sub_0012FAD8(object, id);
}
extern "C" bool sub_004C63A0(Unk_Drawer* self, u32 index) {
    u32 id = data_0057B718[index].unk_1C;
    return Test(self->v5(), id);
}
