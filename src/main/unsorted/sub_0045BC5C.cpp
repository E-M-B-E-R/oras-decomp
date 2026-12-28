// file: src/main/unsorted/sub_0045BC5C__0x0045BC5C.cpp
// The same code as 0x0045A490, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0045BC5C sub_0045BC5C set=fpreg
struct Unk_SaveData {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetSize();
    u8 data[4];
};
extern "C" void sub_00300CDC(void* to, const void* from, u32 size);
extern "C" void sub_0045BC5C(Unk_SaveData* self, const void* from) {
    sub_00300CDC(self->data, from, self->GetSize());
}
