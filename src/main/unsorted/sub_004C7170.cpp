// file: src/main/unsorted/sub_004C7170__0x004C7170.cpp
// The same code as 0x004C7078, for other callees and data; type and field names are guesses.
#include "types.h"

typedef long long s64;
//! 0x004C7170 sub_004C7170
struct Unk_File {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual bool IsOpen();
    u8 pad_4[0xC];
    u32 m_stream;
};
extern "C" s32 sub_0013E878(void* stream, s64* size);
extern "C" u32 sub_004C7170(Unk_File* self) {
    if (!self->IsOpen()) {
        return 0;
    }
    s64 size = 0;
    s32 result = sub_0013E878(&self->m_stream, &size);
    return (s32)(result & 0x80000000) < 0 ? 0 : size;
}
