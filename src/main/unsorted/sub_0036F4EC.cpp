// file: src/main/unsorted/sub_0036F4EC__0x0036F4EC.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0036F4EC sub_0036F4EC
struct Unk_Handle { u32 value; };
struct Unk_Owner { u32 unk_0; Unk_Handle handle; };
extern "C" void sub_001F5DF8(u32 handle);
static inline void Close(Unk_Handle* handle) {
    sub_001F5DF8(handle->value);
    handle->value = 0;
}
extern "C" Unk_Owner* sub_0036F4EC(Unk_Owner* self) {
    Unk_Handle* handle = &self->handle;
    Close(handle);
    return self;
}
