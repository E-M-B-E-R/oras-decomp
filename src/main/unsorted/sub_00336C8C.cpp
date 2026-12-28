// file: src/main/unsorted/sub_00336C8C__0x00336C8C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x00336C8C sub_00336C8C
struct Unk_Handle { void* m_object; };
extern "C" void sub_00136EEC(Unk_Handle* handle);
extern "C" void sub_001498F4(void* object, u32 kind);
extern "C" void sub_00149BCC(void* object);
static void Close(Unk_Handle* handle) {
    if (handle->m_object != 0) {
        sub_00136EEC(handle);
        sub_001498F4(handle->m_object, 3);
        sub_00149BCC(handle->m_object);
        handle->m_object = 0;
    }
}
extern "C" Unk_Handle* sub_00336C8C(Unk_Handle* handle) {
    Close(handle);
    return handle;
}
