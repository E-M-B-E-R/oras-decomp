// file: src/main/unsorted/f_DllStatus_00009154__DllStatus_0x00009154.cpp
#include "types.h"

// app::status::Model is the game's name; every other name and the fields are guesses.

struct Unk_CharaPart {
    u8 pad_0[0x140];
    u32 m_flags;
};

struct Unk_Chara {
    u8 pad_0[0x20];
    Unk_CharaPart* m_part;
    u8 pad_24[0x204];
    f32 unk_228;
    f32 unk_22C;
    f32 unk_230;
    u8 pad_234[0x103];
    bool unk_337;
    u8 pad_338[0xbd];
    bool unk_3F5;
};

// a pokemon that lacks one of the motions
struct Unk_NoMotion {
    u16 m_species;
    u8 m_form;
    u8 m_motion;
};

extern "C" {
extern const u8 data_DllStatus_00010000[2];
extern const u8 data_DllStatus_00010168[8];
extern const Unk_NoMotion data_DllStatus_00010170[2];
void f_DllStatus_00000190(u32, u32, u32);
bool f_DllStatus_00000330(void* pokemon, u32 a);
void f_DllStatus_00000958(Unk_Chara* chara, u32 a, u32 b);
void f_DllStatus_00000960(Unk_Chara* chara);
void f_DllStatus_00000980(Unk_Chara* chara);
bool f_DllStatus_00000988(void* pokemon);
u32 f_DllStatus_00000990(void* pokemon);
u32 f_DllStatus_00000998(void* pokemon);
bool f_DllStatus_000009A0(Unk_Chara* chara, u32 motion);
void f_DllStatus_000009A8(Unk_Chara* chara);
void f_DllStatus_000009B0(Unk_Chara* chara, f32 speed);
void f_DllStatus_000009B8(u32 a, void* pokemon, u32 b, u32 c);
void f_DllStatus_000009C0(void* touch, Unk_Chara* chara);
}

struct Unk_StatusModel {
    u8 pad_0[0x68];
    void* m_pokemon;
    u8 unk_6C;
    u8 pad_6D[3];
    u8 unk_70[0x94];
    u8 m_motions[8];
    u32 m_count;
    u8 pad_110[0xd];
    bool unk_11D;
};

//! DllStatus:0x00009154 f_DllStatus_00009154 set=fpreg
// the motions that the pokemon can play when it is touched
static void CollectMotions(Unk_StatusModel* self, Unk_Chara* chara) {
    void* pokemon = self->m_pokemon;
    const u8* motions;
    u32 count;
    if (f_DllStatus_00000988(pokemon)) {
        motions = data_DllStatus_00010000;
        count = 2;
    } else {
        motions = data_DllStatus_00010168;
        count = 8;
    }
    self->m_count = 0;
    for (u32 i = 0; i < count; i++) {
        bool lacks = false;
        for (u32 at = 0; at < 2; at++) {
            const Unk_NoMotion& row = data_DllStatus_00010170[at];
            if (motions[i] == row.m_motion && f_DllStatus_00000990(pokemon) == row.m_species &&
                f_DllStatus_00000998(pokemon) == row.m_form) {
                lacks = true;
            }
        }
        if (!lacks && f_DllStatus_000009A0(chara, motions[i])) {
            if (self->m_count >= 8) {
                f_DllStatus_00000190(0, 0, 0);
            }
            self->m_motions[self->m_count++] = motions[i];
        }
    }
}

static void SetSpeed(Unk_Chara* chara, f32 speed) {
    chara->unk_3F5 = true;
    f_DllStatus_000009B0(chara, speed);
}

extern "C" void f_DllStatus_00009154(Unk_StatusModel* self, u32, Unk_Chara* chara) {
    f_DllStatus_00000980(chara);
    if (chara->m_part != 0) {
        chara->m_part->m_flags |= 0x10;
    }
    CollectMotions(self, chara);
    chara->unk_228 = 0.0f;
    chara->unk_22C = 0.0f;
    chara->unk_230 = 0.0f;
    chara->unk_337 = true;
    f_DllStatus_00000958(chara, self->unk_6C, 0);
    f_DllStatus_00000960(chara);
    f_DllStatus_000009A8(chara);
    SetSpeed(chara, 1.0f);
    if (!f_DllStatus_00000330(self->m_pokemon, 2)) {
        f_DllStatus_000009B8(0, self->m_pokemon, 0, 0);
    }
    f_DllStatus_000009C0(self->unk_70, chara);
    self->unk_11D = true;
}
