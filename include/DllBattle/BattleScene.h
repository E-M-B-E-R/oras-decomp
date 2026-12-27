#ifndef DLLBATTLE_BATTLESCENE_H
#define DLLBATTLE_BATTLESCENE_H

#include "types.h"

// The object a whole battle hangs on: it makes the server, the clients and the screen, step by step. All names are
// guesses.

struct Unk_SceneClient;
struct Unk_Scene;
typedef bool (Unk_Scene::*Unk_SceneStep)(u32* step);

struct Unk_Owned {
    virtual ~Unk_Owned();
};

// what the scene keeps for one side
struct Unk_Box {
    Unk_Owned* unk_0;
    Unk_Owned* unk_4;
    Unk_Owned* unk_8;
    Unk_Owned* unk_C;
    Unk_Owned* unk_10;
    u32 unk_14[9];
};

struct Unk_Scene {
    void* heap;
    u8 unk_4[0xC];
    u8* setup;
    u8* screen;
    u8 unk_18[0x10];
    u8 field[0x24];
    u32 innerStep;
    u8 unk_50[0x3D8];
    u8 second[0x3C4];
    u8 places[5][2];
    u8 unk_7F6;
    u8 unk_7F7;
    u8 unk_7F8;
    u8 unk_7F9;
    u8 unk_7FA[6];
    u32 money;
    u32 unk_804;
    u8 unk_808[0xC];
    u8 unk_814;
    u8 unk_815;
    u8 unk_816;
    u8 unk_817;
    u8 unk_818[2];
    u8 unk_81A;
    u8 unk_81B;
    u8 unk_81C_0 : 3;
    u8 paid : 1;
    u8 unk_81C_4 : 4;
    u8 unk_81D[3];
    void* server;
    u32 unk_824;
    Unk_SceneClient* clients[4];
    Unk_Box boxes[4];
    u8 random[0x18];
};

#endif
