// file: src/main/unsorted/sub_0012A1B0__0x0012A1B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0012A1B0 sub_0012A1B0
struct Unk_System { u8 pad_0[0xD0]; void* session; };
extern "C" Unk_System data_006173F0;
extern "C" u32 sub_00137FF4(void* session, u32 a, u32 b, u32 d);
extern "C" u32 sub_0012A1B0(u32 a, u32 b, u32 c, u32 d) {
    void* session = data_006173F0.session;
    if (session == 0) {
        return 0;
    }
    return sub_00137FF4(session, a, b, d);
}
