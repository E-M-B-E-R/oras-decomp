// file: src/main/unsorted/sub_0045A490__0x0045A490.cpp
#include "types.h"
// All struct and member names are guesses.


//! 0x0045A490 sub_0045A490 set=fpreg
struct Unk_SaveData {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetSize();
    u8 data[4];
};
extern "C" void sub_00300CDC(void* to, const void* from, u32 size);
extern "C" void sub_0045A490(Unk_SaveData* self, const void* from) {
    sub_00300CDC(self->data, from, self->GetSize());
}
