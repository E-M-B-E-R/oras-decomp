// file: src/main/unsorted/sub_001F0608__0x001F0608.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x001F0608 sub_001F0608
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Holder { u8 pad_0[0x28]; Unk_Owned* unk_28; Unk_Owned* unk_2C; void* unk_30; };
extern "C" void sub_002FFAAC(void*);
extern "C" Unk_Holder* sub_001F0608(Unk_Holder* me) {
    if (me->unk_28 != 0) {
        delete me->unk_28;
    }
    if (me->unk_2C != 0) {
        delete me->unk_2C;
    }
    if (me->unk_30 != 0) {
        sub_002FFAAC(me->unk_30);
    }
    return me;
}
