// file: src/main/unsorted/sub_0053A714__0x0053A714.cpp
// The same shape as 0x0053A6A4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0053A714 sub_0053A714 set=fpreg
struct Unk_Pair {
    u32 unk_0;
    u32 unk_4;
};
struct Unk_Result {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
class t_002AD540 {
public:
    t_002AD540(u32 value);
    u32 unk_0[3];
};
extern "C" void sub_002AD5D8(t_002AD540* self);
class Unk_Text : public t_002AD540 {
public:
    Unk_Text(u32 value) : t_002AD540(value) {}
    ~Unk_Text() { sub_002AD5D8(this); }
};
extern "C" Unk_Result sub_0053A784(void* self, u32 a, u32 b, const Unk_Text& c, u32 d, u32 e);
extern "C" Unk_Result sub_0053A714(void* self, u32 a, u32 b, u32 c, u32 d, u32 e) {
    return sub_0053A784(self, a, b, Unk_Text(c), d, e);
}
