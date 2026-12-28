// file: src/main/unsorted/sub_00290410__0x00290410.cpp
// The same code as 0x002903C0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00290410 sub_00290410
struct Unk_Array {
    Unk_Array() : m_begin(0), m_end(0), m_last(0) {}
    ~Unk_Array();
    u32 m_begin;
    u32 m_end;
    u32 m_last;
};
extern "C" void sub_005755FC(Unk_Array* self);
inline Unk_Array::~Unk_Array() { sub_005755FC(this); }
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_0027F1C8(void* protocol, void* context, const Unk_Array& a2, const void* a3, const bool& a4, void* a5);
extern "C" bool sub_00290410(Unk_Client* self, void* context, const void* ids, bool flag, void* out) {
    Unk_Array none;
    return sub_0027F1C8(self->protocol, context, none, ids, flag, out);
}
