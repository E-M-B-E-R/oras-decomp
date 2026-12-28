// file: src/main/unsorted/sub_0028A52C__0x0028A52C.cpp
// The same shape as 0x0028A4AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0028A52C sub_0028A52C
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
    u32 code = 0x80010001;
    sub_00178584(call, 3, *sub_00173464(&error, code), 0);
}
extern "C" void sub_0028A52C(Unk_Owner* self) {
    self->m_listener->vf2();
    sub_0029F5F8(self);
    Unk_Call* call = Find(sub_0017F058(), self->m_call);
    if (call != 0) {
        Fail(call);
    }
}
