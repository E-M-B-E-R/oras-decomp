// file: src/main/unsorted/sub_0044EA90__0x0044EA90.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x0044EA90 sub_0044EA90 set=fpreg
struct Unk_Voices {
    u8 unk_0;
    bool ready;
    u8 pad_2[0xE];
    struct Unk_Players {
        u32 unk_0;
        void* sound;
    }* players;
};
extern "C" Unk_Voices data_005F4F88;
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_0044E454(u8 at, u32 kind, u32 id);
extern "C" void sub_003A4FAC(void* sound, u32 player, u32 value, u32 frames);
static inline u8 GetPlayer(u32 at) {
    if (!data_005F4F88.ready) {
        return 4;
    }
    if (at >= 11) {
        sub_0014EA9C(0, 0, 0);
        at = 0;
    }
    return at + 4;
}
static void Change(u32 player, u32 value, u32 frames) {
    Unk_Voices::Unk_Players* players = data_005F4F88.players;
    if (player - 4 <= 10) {
        sub_003A4FAC(players->sound, player, value, frames);
    }
}
extern "C" void sub_0044EA90(u32 kind, u32 value, u32 id, u32 frames) {
    if (data_005F4F88.ready) {
        for (u8 i = 0; i < 11; i++) {
            if (sub_0044E454(i, kind, id)) {
                Change(GetPlayer(i), value, frames);
            }
        }
    }
}
