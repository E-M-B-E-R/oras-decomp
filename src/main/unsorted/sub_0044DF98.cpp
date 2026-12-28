// file: src/main/unsorted/sub_0044DF98__0x0044DF98.cpp
// The same code as 0x0044C840, for other callees and data; type and field names are guesses.
#include "types.h"

extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x0044DF98 sub_0044DF98 set=fpreg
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
extern "C" u32 sub_0044E454(u8 at, u32 kind, u32 id);
extern "C" void sub_003A560C(void* sound, u32 player, u32 value, f32 rate);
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
static void Change(u32 player, u32 value, f32 rate) {
    Unk_Voices::Unk_Players* players = data_005F4F88.players;
    if (player - 4 <= 10) {
        sub_003A560C(players->sound, player, value, rate);
    }
}
extern "C" void sub_0044DF98(u32 kind, u32 value, u32 id, f32 rate) {
    if (data_005F4F88.ready) {
        for (u8 i = 0; i < 11; i++) {
            if (sub_0044E454(i, kind, id)) {
                Change(GetPlayer(i), value, rate);
            }
        }
    }
}
