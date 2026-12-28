// file: src/main/unsorted/sub_0028C1A8__0x0028C1A8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x0028C1A8 sub_0028C1A8
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);
class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }
    u8 pad_0[0x10];
    u32 unk_10;
};
struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" bool sub_00152500(const Unk_Error* error);
extern "C" void sub_0028BB8C(void*, const Unk_Error&);
class Unk_Request {
public:
    Unk_Error GetError() const { return unk_28; }
    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};
struct Unk_Job {
    u8 pad_0[0x68];
    u32 unk_68;
    u8 pad_6C[0x34];
    Unk_Request unk_A0;
    u8 pad_D4[0x90];
    Unk_Error unk_164;
};
extern "C" void sub_0028C1A8(Unk_Job* job) {
    if (!sub_0017F058()->IsActive(job->unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0028BB8C(job, *sub_00173464(&error, code));
        return;
    }
    if (job->unk_A0.unk_0 != 2) {
        Unk_Error error = job->unk_A0.GetError();
        sub_0028BB8C(job, error);
        return;
    }
    if (!sub_00152500(&job->unk_164)) {
        sub_0028BB8C(job, job->unk_164);
        return;
    }
    Unk_Error error;
    u32 code = 0x00010001;
    sub_0028BB8C(job, *sub_00173464(&error, code));
}
