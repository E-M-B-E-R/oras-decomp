// file: src/main/unsorted/sub_002AE568__0x002AE568.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x002AE568 sub_002AE568
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core {
    u8 pad_0[0x10];
    void* calls;
};
extern "C" {
Unk_Core* sub_0017F058();
void* sub_00171FCC(void* calls, u32 id);
bool sub_00152500(const Unk_Error*);
void sub_00205C84(void* call, Unk_Error error);
void sub_00170DAC(void* call, Unk_Error error);
void sub_00163EB4(Unk_Error* to, const Unk_Error* from);
void sub_0029F5F8(void* job);
}

struct Unk_Owner { u8 unk_0[0x12C]; Unk_Error error; };
struct Unk_Job { u8 unk_0[0x22]; u8 state; u8 unk_23[0xBD]; u32 call; u32 unk_E4; Unk_Owner* owner; };
extern "C" void sub_002AE568(Unk_Job* self, const Unk_Error* error) {
    void* calls = sub_0017F058()->calls;
    void* call = sub_00171FCC(calls, self->call);
    sub_00163EB4(&self->owner->error, error);
    if (call != 0) {
        if (sub_00152500(error)) {
            sub_00205C84(call, *error);
        } else {
            sub_00170DAC(call, *error);
        }
    }
    if (self->state != 5) {
        sub_0029F5F8(self);
    }
}
