// file: src/main/unsorted/sub_00250DE0__0x00250DE0.cpp
// The same code as 0x0020BCBC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00250DE0 sub_00250DE0
struct Unk_Error { u32 m_0; u32 m_4; u32 m_8; };
struct Unk_Call { u8 pad_0[0x40]; Unk_Error m_error; };
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00163EB4(Unk_Error* to, const Unk_Error* from);
extern "C" void sub_00250DE0(void* self, Unk_Call* call) {
    Unk_Error made;
    u32 code = 0x80060007;
    Unk_Error error = *sub_00173464(&made, code);
    sub_00163EB4(&call->m_error, &error);
}
