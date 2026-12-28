// file: src/main/unsorted/f_DllUSPassage_00001D5C__DllUSPassage_0x00001D5C.cpp
#include "types.h"
#include "Vec3.h"
// The struct and field names below are guesses.

//! DllUSPassage:0x00001D5C f_DllUSPassage_00001D5C
struct Unk_Team;
struct Unk_Member;
struct Unk_Save { u8 pad_0[0x14]; Unk_Team* m_team; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_Save* m_save; };
struct Unk_Root { u8 pad_0[0x60]; Unk_GameWork* m_game; };
struct Unk_Counts { u32 m_all; u32 m_shown; };
struct Unk_FameRoom {
    u32 unk_0;
    u32 unk_4;
    Unk_Root* m_root;
    u8 pad_C[8];
    s8 m_step;
    Unk_Counts m_counts;
    void* m_effect;
    u8 pad_24[0x38];
    u32 m_balls[0x16];
    u32 m_machine;
};
extern "C" {
u8 f_DllUSPassage_000002A4(Unk_Team*);
Unk_Member* f_DllUSPassage_000002AC(Unk_Team*, u32);
bool f_DllUSPassage_000002B4(Unk_Member*, u32);
void f_DllUSPassage_00000264(void*, u32, u32);
void f_DllUSPassage_00001B74(Unk_FameRoom*);
bool f_DllUSPassage_0000026C(void*);
void* f_DllUSPassage_000002DC(Unk_GameWork*);
bool f_DllUSPassage_00000314(void*, u32*);
}
static inline void Wait(Unk_FameRoom* self) {
    if (f_DllUSPassage_0000026C(self->m_effect)) {
        u32 ball = 0;
        Unk_GameWork* game = self->m_root->m_game;
        Unk_Team* team = game->m_save->m_team;
        void* scene = f_DllUSPassage_000002DC(game);
        for (u32 i = 0; i < self->m_counts.m_all; i++) {
            if (!f_DllUSPassage_000002B4(f_DllUSPassage_000002AC(team, i), 2)) {
                if (!f_DllUSPassage_00000314(scene, &self->m_balls[ball])) {
                    return;
                }
                ball++;
            }
        }
        if (f_DllUSPassage_00000314(scene, &self->m_machine)) {
            self->m_step++;
        }
    }
}
extern "C" u32 f_DllUSPassage_00001D5C(Unk_FameRoom* self) {
    Unk_Counts counts = { 0, 0 };
    switch (self->m_step) {
    case 0: {
        Unk_Team* team = self->m_root->m_game->m_save->m_team;
        counts.m_all = f_DllUSPassage_000002A4(team);
        self->m_counts = counts;
        for (u32 i = 0; i < self->m_counts.m_all; i++) {
            if (!f_DllUSPassage_000002B4(f_DllUSPassage_000002AC(team, i), 2)) {
                self->m_counts.m_shown++;
            }
        }
        f_DllUSPassage_00000264(self->m_effect, 0x113, 0);
        f_DllUSPassage_00001B74(self);
        self->m_step++;
        break;
    }
    case 1:
        Wait(self);
        break;
    case 2:
        self->m_step = 3;
        break;
    case 3:
        return 1;
    }
    return 0;
}
