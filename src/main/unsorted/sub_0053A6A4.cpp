// file: src/main/unsorted/sub_0053A6A4__0x0053A6A4.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x0053A6A4 sub_0053A6A4 set=fpreg
struct Unk_Pair {
    u32 unk_0;
    u32 unk_4;
};
struct Unk_Result {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
class t_002AD630 {
public:
    t_002AD630(u32 value);
    u32 unk_0[3];
};
extern "C" void sub_002AD6C8(t_002AD630* self);
class Unk_Text : public t_002AD630 {
public:
    Unk_Text(u32 value) : t_002AD630(value) {}
    ~Unk_Text() { sub_002AD6C8(this); }
};
extern "C" Unk_Result sub_0053A99C(void* self, u32 a, u32 b, const Unk_Text& c, u32 d, u32 e);
extern "C" Unk_Result sub_0053A6A4(void* self, u32 a, u32 b, u32 c, u32 d, u32 e) {
    return sub_0053A99C(self, a, b, Unk_Text(c), d, e);
}
