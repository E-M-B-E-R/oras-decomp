// file: src/main/unsorted/sub_005372D8__0x005372D8.cpp
// The same shape as 0x005363C8 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core {
    void* GetCall(u32 id);
    u8 pad_0[0x10];
    void* calls;
};
extern "C" {
Unk_Core* sub_0017F058();
void* sub_00171FCC(void* calls, u32 id);
bool sub_00152500(const Unk_Error*);
void sub_00205C84(void* call, Unk_Error error);
void sub_00170DAC(void* call, Unk_Error error);
void sub_00160B24(void* call, u32 state);
void sub_0029F5F8(void* job);
}

//! 0x005372D8 sub_005372D8
inline void* Unk_Core::GetCall(u32 id) { return sub_00171FCC(calls, id); }
struct Unk_Job { u8 pad_0[0x6C]; u32 call; u8 pad_70[0x28]; u8 unk_98[0xB8]; u32 unk_134; u8 pad_138[0x44]; u32* unk_17C; };
extern "C" void sub_005372D8(Unk_Job* self, const Unk_Error* error) {
    void* call = sub_0017F058()->GetCall(self->call);
    if (call != 0) {
        if (sub_00152500(error)) {
            if (self->unk_17C != 0) {
                *self->unk_17C = self->unk_134;
            }
            sub_00205C84(call, *error);
        } else {
            sub_00170DAC(call, *error);
        }
    } else {
        sub_00160B24(self->unk_98, 4);
    }
    sub_0029F5F8(self);
}
