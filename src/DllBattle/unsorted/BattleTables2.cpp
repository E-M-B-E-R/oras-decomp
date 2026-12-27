#include "DllBattle/BattleFlow.h"

// The shares of two factors as one, an effect's events, a side's places (guesses).

typedef const void* (*Unk_ListOf)(u32* count, u32 pokemon);

struct Unk_EffectList {
    u8 effect;
    Unk_ListOf get;
};

extern "C" {
extern const Unk_EffectList data_DllBattle_000E0A40[];
Unk_EventFactor* f_DllBattle_00050EFC(u32 kind, u32 id, u32 a, u32 b, u32 pokemon, const void* list, u16 count);
void f_DllBattle_00001240(f32* sine, f32* cosine, f32 angle);
void f_DllBattle_00073DE8(Unk_Rule* rule, const Unk_Setup* setup);
}

static u32 Lowest(u32 bits) {
    for (u32 i = 0; i < 0x20; i++) {
        if (bits & (1 << i)) {
            return i + 1;
        }
    }
    return 0;
}

//! DllBattle:0x000654BC f_DllBattle_000654BC set=fpreg
extern "C" u32 f_DllBattle_000654BC(u32 first, u32 second) {
    if (first >= 14) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (second >= 14) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u32 value = data_DllBattle_000DC3D8[first] * data_DllBattle_000DC3D8[second] >> 6;
    if (value > 0x1000) {
        f_DllBattle_000003A8(0, 0, 0);
        value = 0x1000;
    } else if (value == 0 && first != 0 && second != 0) {
        f_DllBattle_000003A8(0, 0, 0);
        value = 1;
    }
    u32 result = Lowest(value);
    if (result >= 14) {
        f_DllBattle_000003A8(0, 0, 0);
        result = 13;
    }
    return result & 0xFF;
}

//! DllBattle:0x000768E8 f_DllBattle_000768E8 set=fpreg
extern "C" void f_DllBattle_000768E8(void* rule, u8 position, u8* side, u8* index) {
    if (position >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    *side = static_cast<Unk_Rule*>(rule)->sides[position];
    if (*side == 4) {
        *index = 0;
        return;
    }
    u8 count = 0;
    u8 of = *side;
    u8 i = position;
    while (i-- != 0) {
        if (static_cast<Unk_Rule*>(rule)->sides[i] == of) {
            count++;
        }
    }
    *index = count;
}

//! DllBattle:0x00075D34 f_DllBattle_00075D34 set=fpreg
extern "C" Unk_EventFactor* f_DllBattle_00075D34(u32 effect, u32 pokemon) {
    for (u32 i = 0; i < 11; i++) {
        if (data_DllBattle_000E0A40[i].effect == effect) {
            u32 count;
            const void* list = data_DllBattle_000E0A40[i].get(&count, pokemon);
            return f_DllBattle_00050EFC(3, effect, 3, 0, pokemon, list, count);
        }
    }
    return 0;
}

//! DllBattle:0x00076134 f_DllBattle_00076134
extern "C" void f_DllBattle_00076134(Unk_Rules* rules, u32 effect) {
    rules->factors[effect] = 0;
    rules->times[effect].raw = 0;
    rules->effectTurns[effect] = 0;
    rules->counts[effect] = 0;
    rules->effects[effect] = 0;
    for (u32 i = 0; i < 10; i++) {
        rules->pokemon[effect][i] = 0x1F;
    }
}

//! DllBattle:0x0007413C f_DllBattle_0007413C
extern "C" void f_DllBattle_0007413C(f32* x, f32* y, f32 angle) {
    f32 oldX = *x;
    f32 oldY = *y;
    f32 sine;
    f32 cosine;
    f_DllBattle_00001240(&sine, &cosine, angle * 40.7436654f);
    *x = oldX * cosine - oldY * sine;
    *y = oldX * sine + oldY * cosine;
}

static u8 PlaceOf(const Unk_Rule* rule, u8 side) {
    for (u8 i = 0; i < 10; i++) {
        if (rule->sides[i] == side) {
            return i;
        }
    }
    return 10;
}

//! DllBattle:0x00073DB0 f_DllBattle_00073DB0 set=fpreg
extern "C" void f_DllBattle_00073DB0(Unk_Rule* rule, const Unk_Setup* setup) {
    u8 side = setup->unk_4A;
    rule->unk_815 = side;
    rule->unk_816 = PlaceOf(rule, side);
    f_DllBattle_00073DE8(rule, setup);
}
