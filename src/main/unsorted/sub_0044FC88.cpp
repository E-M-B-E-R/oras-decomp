// file: src/main/unsorted/sub_0044FC88__0x0044FC88.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x0044FC88 sub_0044FC88 set=fpreg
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
extern "C" s32 sub_00117564(void* sound, u32 player);
extern "C" void sub_0044C5DC(u8 at, u32 a0, u32 a1, u32 a2, u32 a3);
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
static bool IsPlaying(u32 player) {
    Unk_Voices::Unk_Players* players = data_005F4F88.players;
    if (player - 4 <= 10) {
        return sub_00117564(players->sound, player) != -1;
    }
    return false;
}
static u8 FindFree() {
    u8 i = 0;
    for (; i < 11; i++) {
        if (!IsPlaying(GetPlayer(i))) {
            return i;
        }
    }
    i = 0;
    return i;
}
extern "C" void sub_0044FC88(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (data_005F4F88.ready) {
        sub_0044C5DC(FindFree(), a0, a1, a2, a3);
    }
}
