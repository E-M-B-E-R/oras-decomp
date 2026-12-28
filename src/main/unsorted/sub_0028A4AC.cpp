// file: src/main/unsorted/sub_0028A4AC__0x0028A4AC.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0028A4AC sub_0028A4AC
struct Unk_Error { u32 a, b, c; };
struct Unk_Call;
struct Unk_Core { u8 pad_0[0x10]; void* m_calls; };
struct Unk_Listener { virtual void vf0(); virtual void vf1(); virtual void vf2(); };
struct Unk_Owner { u8 pad_0[0x68]; u32 m_call; Unk_Listener* m_listener; };
extern "C" void sub_0029F5F8(void*);
extern "C" Unk_Core* sub_0017F058();
extern "C" Unk_Call* sub_00171FCC(void* calls, u32 id);
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00178584(Unk_Call* call, u32 state, Unk_Error error, u32 flag);
static Unk_Call* Find(Unk_Core* core, u32 id) { return sub_00171FCC(core->m_calls, id); }
static void Fail(Unk_Call* call) {
    Unk_Error error;
    u32 code = 0x10001;
    sub_00178584(call, 2, *sub_00173464(&error, code), 1);
}
extern "C" void sub_0028A4AC(Unk_Owner* self) {
    self->m_listener->vf2();
    sub_0029F5F8(self);
    Unk_Call* call = Find(sub_0017F058(), self->m_call);
    if (call != 0) {
        Fail(call);
    }
}
