// file: src/main/unsorted/sub_004CDB3C__0x004CDB3C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x004CDB3C sub_004CDB3C
struct Unk_Buffer { u32 unk_0; u16 value; u16 unk_6; u8 unk_8; Unk_Buffer() : unk_0(0), value(0), unk_6(0), unk_8(0) {} };
class t_005DDD90 {
public:
    t_005DDD90(Unk_Buffer* to) : buffer(to) {}
    virtual void vf0();
    Unk_Buffer* buffer;
};
struct Unk_Text { u32 first; u32 last; u16 value; u16 pad_A; Unk_Text* other; };
struct Unk_Row { u32 kinds; Unk_Text* texts[3]; };
struct Unk_Rows { u8 pad_0[0x80]; Unk_Row* rows; };
extern "C" void sub_0037B738(u32 first, u32 last, t_005DDD90* to);
static inline u16 Read(const Unk_Text* text) {
    Unk_Buffer buffer;
    t_005DDD90 reader(&buffer);
    sub_0037B738(text->first, text->last, &reader);
    return buffer.value;
}
extern "C" u16 sub_004CDB3C(Unk_Rows* me, u32 row, u32 at) {
    const Unk_Row* found = &me->rows[row];
    u8 kind = found->kinds >> (at * 8);
    u16 value = 0;
    switch (kind) {
    case 1:
        return Read(found->texts[at]);
    case 2:
        return Read(found->texts[at]->other);
    case 3:
        value = found->texts[at]->value;
        break;
    }
    return value;
}
