// file: src/main/unsorted/f_DllContestOhirome_00000C88__DllContestOhirome_0x00000C88.cpp
// The same shape as DllStatus:0x000052C4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContestOhirome:0x00000C88 f_DllContestOhirome_00000C88
struct Unk_Panel { u8 pad_0[0xCE8]; void* view; };
extern "C" void f_DllContestOhirome_00000240(void*, u32, u32);
extern "C" void f_DllContestOhirome_00000C88(Unk_Panel* self, u32 a1, u32 a2) { f_DllContestOhirome_00000240(self->view, a2, a1); }
