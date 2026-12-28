// file: src/main/unsorted/sub_00464818__0x00464818.cpp
// The same code as 0x0045A490, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00464818 sub_00464818 set=fpreg
struct Unk_SaveData {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetSize();
    u8 data[4];
};
extern "C" void sub_00300CDC(void* to, const void* from, u32 size);
extern "C" void sub_00464818(Unk_SaveData* self, const void* from) {
    sub_00300CDC(self->data, from, self->GetSize());
}
