// file: src/main/unsorted/sub_001321AC__0x001321AC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x001321AC sub_001321AC
struct Unk_Entry { u8 pad_0[0x68]; void* key; u8 pad_6C[0x9C]; };
extern "C" Unk_Entry data_0063B360[15];
extern "C" Unk_Entry* sub_001321AC(void* key) {
    for (s32 i = 0; i < 15; i++) {
        if (data_0063B360[i].key == key) {
            return &data_0063B360[i];
        }
    }
    return 0;
}
