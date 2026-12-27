#include "DllBattle/EventHandlers.h"

// Battle event handlers that file other requests (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000CB8F8 f_DllBattle_000CB8F8
extern "C" void f_DllBattle_000CB8F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), 13) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x18, pokemon));
        request->unk_4 = 13;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

static void Slow(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_0004EAB4(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x35, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0x1DE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CC13C f_DllBattle_000CC13C set=fpreg
extern "C" void f_DllBattle_000CC13C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        Slow(flow, pokemon);
    }
}

//! DllBattle:0x000CC5E0 f_DllBattle_000CC5E0
extern "C" void f_DllBattle_000CC5E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x1E, pokemon));
        request->unk_4 = 0;
        request->unk_6 = 1;
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 1, 0x61);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CCEFC f_DllBattle_000CCEFC
extern "C" void f_DllBattle_000CCEFC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->unk_12 != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}
