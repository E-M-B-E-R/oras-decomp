#include "DllBattle/BattleFlow.h"

// What a pokemon in battle can do (guesses).

struct Unk_ClientHead {
    Unk_Rule* rule;
    u32 unk_4;
    Unk_Field* field;
};

extern "C" {
u32 f_DllBattle_00079B78(Unk_ClientHead* client, Unk_BattlePokemon* pokemon, u32 move, u32 a);
}

static bool IsUp(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) != 0;
}

static u16 MoveAt(const Unk_BattlePokemon* pokemon, u8 index) {
    if (index >= pokemon->unk_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[index].now.move;
}

static u32 PointsAt(const Unk_BattlePokemon* pokemon, u8 index) {
    if (index < pokemon->unk_152) {
        return pokemon->moves[index].now.points;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x00076EF4 f_DllBattle_00076EF4 set=fpreg
extern "C" u32 f_DllBattle_00076EF4(Unk_ClientHead* client, Unk_BattlePokemon* pokemon, Unk_BattlePokemon* target,
                                    u32 level) {
    if (IsUp(pokemon)) {
        u16 types = f_DllBattle_00076DB0(target);
        u32 count = pokemon->unk_152;
        for (u32 i = 0; i < count; i++) {
            u16 move = MoveAt(pokemon, i);
            if (PointsAt(pokemon, i) != 0 && f_DllBattle_00000438(move) != 0 &&
                f_DllBattle_00079B78(client, pokemon, move, 0) == 0 &&
                f_DllBattle_00076D1C(f_DllBattle_00000440(move), types) >= level) {
                return 1;
            }
        }
    }
    return 0;
}

//! DllBattle:0x00077D8C f_DllBattle_00077D8C
extern "C" u32 f_DllBattle_00077D8C(Unk_BattlePokemon* pokemon) {
    if (pokemon != 0 && IsUp(pokemon) && pokemon->conditions[2].kind == 0 && pokemon->conditions[3].kind == 0) {
        return 1;
    }
    return 0;
}
