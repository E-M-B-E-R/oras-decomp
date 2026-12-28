// file: src/main/unsorted/sub_0053B278__0x0053B278.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x0053B278 sub_0053B278
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
Unk_Core* sub_0017F058();
void* sub_00171FCC(void* calls, u32 id);
bool sub_00152500(const Unk_Error*);
void sub_00205C84(void* call, Unk_Error error);
void sub_00170DAC(void* call, Unk_Error error);
void sub_00160B24(void* call, u32 state);
void sub_0029F5F8(void* job);
}
static inline void* GetCall(Unk_Core* core, u32 id) { return sub_00171FCC(core->calls, id); }
struct Unk_Job { u8 pad_0[0x6C]; u32 call; u8 pad_70[0x28]; u8 context[0xA0]; u32 value; u8 pad_13C[0x14]; u32* out; };
extern "C" void sub_0053B278(Unk_Job* self, const Unk_Error* error) {
    void* call = GetCall(sub_0017F058(), self->call);
    if (call != 0) {
        if (sub_00152500(error)) {
            if (self->out != 0) {
                *self->out = self->value;
            }
            sub_00205C84(call, *error);
        } else {
            sub_00170DAC(call, *error);
        }
    } else {
        sub_00160B24(self->context, 4);
    }
    sub_0029F5F8(self);
}
