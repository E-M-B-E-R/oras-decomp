// file: src/main/unsorted/sub_00364640__0x00364640.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x00364640 sub_00364640
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
struct Unk_Pages {
    u8 pad_0[0x38];
    Unk_Owned* unk_38;
    Unk_Owned* unk_3C;
};
extern "C" void sub_0038CFA8(Unk_Owned* a0);
extern "C" void sub_0038B2EC(Unk_Owned* a0);
extern "C" void sub_00364640(Unk_Pages* me) {
    sub_0038CFA8(me->unk_38);
    sub_0038B2EC(me->unk_38);
    if (me->unk_3C != 0) {
        delete me->unk_3C;
        me->unk_3C = 0;
    }
    delete me->unk_38;
}
