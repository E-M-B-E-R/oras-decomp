// file: src/main/unsorted/sub_0020BCBC__0x0020BCBC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0020BCBC sub_0020BCBC
struct Unk_Error { u32 m_0; u32 m_4; u32 m_8; };
struct Unk_Call { u8 pad_0[0x40]; Unk_Error m_error; };
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00163EB4(Unk_Error* to, const Unk_Error* from);
extern "C" void sub_0020BCBC(void* self, Unk_Call* call) {
    Unk_Error made;
    u32 code = 0x80060007;
    Unk_Error error = *sub_00173464(&made, code);
    sub_00163EB4(&call->m_error, &error);
}
