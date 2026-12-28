// file: src/main/unsorted/sub_003DC97C__0x003DC97C.cpp
#include "types.h"
#include "Vec3.h"

// Steps of field and network events. All names are guesses.

//! 0x003DC97C sub_003DC97C set=fpreg
struct Unk_MessageGame {
    u8 pad_0[0x14];
    void* m_player;
};
struct Unk_GameOverMessage {
    u8 pad_0[0x1C];
    Unk_MessageGame* m_game;
    u32 m_step;
    u8 pad_24[0x10];
    void* m_input;
    u8 pad_38[4];
    void* m_window;
};
extern "C" {
void sub_00371518(u32, u32);
u32 sub_00370A04();
void sub_0011DA70(void*, u32, u32);
u32 sub_0012FAD8(void*, u32);
void* sub_0010E080(void*);
void* sub_00117550(void*, u32);
void* sub_004C810C(void*, u32);
u32 sub_004C86EC(void*, u32, u32);
u32 sub_004C77D4(void*);
void sub_00371950(u32, u32, u32, u32);
void sub_0012AD54(void*, u32);
}
extern "C" u32 sub_003DC97C(Unk_GameOverMessage* me) {
    Unk_MessageGame* game = me->m_game;
    void* player = game->m_player;
    switch (me->m_step) {
    case 0:
        sub_00371518(2, 2);
        me->m_step++;
        break;
    case 1:
        if (sub_00370A04()) {
            sub_0011DA70(me->m_window, 0, 1);
            if (sub_0012FAD8(me->m_window, 0)) {
                void* keys = sub_00117550(sub_0010E080(player), 0);
                void* touch = sub_004C810C(sub_0010E080(player), 0);
                if (sub_004C86EC(keys, 0x10, 0) || sub_004C86EC(keys, 0x20, 0) || sub_004C77D4(touch)) {
                    me->m_step++;
                }
            }
        }
        break;
    case 2:
        sub_00371950(2, 0, 2, 0);
        me->m_step++;
        break;
    case 3:
        if (sub_00370A04()) {
            return 1;
        }
        break;
    }
    sub_0012AD54(me->m_input, 0xFFFF);
    return 0;
}
