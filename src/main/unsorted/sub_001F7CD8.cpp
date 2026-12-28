// file: src/main/unsorted/sub_001F7CD8__0x001F7CD8.cpp
// The same code as 0x0036F4EC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F7CD8 sub_001F7CD8
struct Unk_Handle { u32 value; };
struct Unk_Owner { u32 unk_0; Unk_Handle handle; };
extern "C" void sub_001F5DF8(u32 handle);
static inline void Close(Unk_Handle* handle) {
    sub_001F5DF8(handle->value);
    handle->value = 0;
}
extern "C" Unk_Owner* sub_001F7CD8(Unk_Owner* self) {
    Unk_Handle* handle = &self->handle;
    Close(handle);
    return self;
}
