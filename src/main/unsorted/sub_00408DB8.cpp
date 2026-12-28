// file: src/main/unsorted/sub_00408DB8__0x00408DB8.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x00408DB8 sub_00408DB8
struct Unk_PlayData { u8 pad_0[0x38]; unsigned long long unk_38; };
extern "C" {
void sub_001463DC(unsigned long long* time);
void sub_00408DB8(Unk_PlayData* data) {
    unsigned long long time;
    sub_001463DC(&time);
    data->unk_38 = time;
}
}
