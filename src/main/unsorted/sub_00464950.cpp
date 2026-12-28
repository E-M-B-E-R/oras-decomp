// file: src/main/unsorted/sub_00464950__0x00464950.cpp
// The same code as 0x00408DB8, for other callees and data; type and field names are guesses.
#include "types.h"

//! 0x00464950 sub_00464950
struct Unk_PlayData { u8 pad_0[0x38]; unsigned long long unk_38; };
extern "C" {
void sub_0011871C(unsigned long long* time);
void sub_00464950(Unk_PlayData* data) {
    unsigned long long time;
    sub_0011871C(&time);
    data->unk_38 = time;
}
}
