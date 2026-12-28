// file: src/main/unsorted/sub_0025FACC__0x0025FACC.cpp
// The same code as 0x00211A00, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0025FACC sub_0025FACC set=fpreg
struct t_005DB25C;
extern "C" void sub_0018743C(t_005DB25C* self);
struct Unk_Flag { bool m_on; Unk_Flag() : m_on(false) {} };
struct t_005DB25C {
    t_005DB25C() { sub_0018743C(this); }
    virtual void vf0();
    u8 pad_4[0x54];
    u8 m_digest[0x10];
    Unk_Flag m_68;
};
struct Unk_Buffer { u32 unk_0; u32 unk_4; u32 unk_8; u8* m_data; u32 m_size; u32 unk_14; u32 m_offset; };
extern "C" void sub_0025FB58(void* self, const u8** data, const u32* sizes, u32 count, t_005DB25C* context);
extern "C" void sub_001797F0(void* out, const u8* data, u32 size, u32 at);
extern "C" bool sub_0025FACC(void* self, const Unk_Buffer* in, void* out) {
    t_005DB25C context;
    const u8* data = in->m_data + in->m_offset;
    u32 size = in->m_size;
    sub_0025FB58(self, &data, &size, 1, &context);
    sub_001797F0(out, context.m_digest, sizeof(context.m_digest), 0xFFFFFFFF);
    return true;
}
