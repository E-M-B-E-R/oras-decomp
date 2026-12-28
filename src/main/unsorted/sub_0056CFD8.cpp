// file: src/main/unsorted/sub_0056CFD8__0x0056CFD8.cpp
// The same shape as 0x0056CF58 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0056CFD8 sub_0056CFD8
class t_0018627C {
public:
    t_0018627C() {}
    ~t_0018627C();
    u32 unk_0[3];
};
class t_00217954 {
public:
    ~t_00217954();
    u32 unk_0;
    const wchar_t* m_text;
    u8 unk_8[0x210];
};
struct Unk_Job {
    u8 unk_0[0x48];
    s32 unk_4C;
};
extern "C" void sub_002178E4(t_00217954* self);
extern "C" t_0018627C sub_004B0BD8(Unk_Job* self);
extern "C" void sub_002B2ED4(t_00217954* self, const t_0018627C& text);
extern "C" t_00217954* sub_00217A20(t_00217954* self, const wchar_t* text);
extern "C" void sub_002176C0(t_00217954* self, s32 value);
extern "C" void sub_00186220(t_0018627C* self, const wchar_t* text);
extern "C" t_0018627C sub_0056CFD8(Unk_Job* self) {
    t_00217954 stream;
    sub_002178E4(&stream);
    sub_002B2ED4(&stream, sub_004B0BD8(self));
    sub_002176C0(sub_00217A20(&stream, L"\tArgument: "), self->unk_4C);
    t_0018627C result;
    sub_00186220(&result, stream.m_text);
    return result;
}
