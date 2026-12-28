// file: src/main/unsorted/sub_004C7108__0x004C7108.cpp
// The same code as 0x004C7010, for other callees and data; type and field names are guesses.
#include "types.h"

typedef long long s64;
//! 0x004C7108 sub_004C7108
struct Unk_File {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual bool IsOpen();
    u8 pad_4[0x10];
    __packed s64 m_size;
};
extern "C" u32 sub_004C7108(Unk_File* self) {
    return self->IsOpen() ? self->m_size : 0;
}
