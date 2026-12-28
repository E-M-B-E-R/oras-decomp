// file: src/main/unsorted/sub_0046DBC8__0x0046DBC8.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! 0x0046DBC8 sub_0046DBC8
struct Unk_Member;
extern "C" {
u32 sub_00153310(Unk_Member* member);
u32 sub_001532D8(Unk_Member* member);
void sub_003B4458(Unk_Member* member, u32 form);
void sub_003B2F34(Unk_Member* member, u32 value);
void sub_003B30B0(Unk_Member* member, u32 value);
}
static void ResetForm(Unk_Member* member, u32 form) {
    if (sub_00153310(member) == 0x2D0) {
        sub_003B4458(member, form);
        sub_003B2F34(member, 0);
        sub_003B30B0(member, 0);
    }
}
extern "C" void sub_0046DBC8(Unk_Member* member) {
    if (sub_00153310(member) == 0x1EC && sub_001532D8(member) != 0) {
        sub_003B4458(member, 0);
    }
    if (sub_00153310(member) == 0x2A4 && sub_001532D8(member) != 0) {
        sub_003B4458(member, 0);
    }
    if (sub_00153310(member) == 0x2D0 && sub_001532D8(member) != 0) {
        ResetForm(member, 0);
    }
}
