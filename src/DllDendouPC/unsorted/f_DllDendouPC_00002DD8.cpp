// file: src/main/unsorted/f_DllDendouPC_00002DD8__DllDendouPC_0x00002DD8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllDendouPC:0x00002DD8 f_DllDendouPC_00002DD8
struct Unk_Save { u8 pad_0[0x17A9C]; u8 records[4]; };
struct Unk_Game { Unk_Save* save; };
struct Unk_Manager { u8 pad_0[0x1C]; Unk_Game* game; };
struct Unk_Param { u8 pad_0[0x14]; Unk_Manager* manager; };
struct Unk_Work { u32 unk_0; Unk_Manager* manager; u32 first; u32 second; void* records; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* work; };
extern "C" u32 f_DllDendouPC_00000588(Unk_Manager* manager);
extern "C" u32 f_DllDendouPC_00000590(Unk_Manager* manager);
static void Begin(Unk_Work* work, Unk_Manager* manager) {
    work->manager = manager;
    work->first = f_DllDendouPC_00000588(work->manager);
    work->second = f_DllDendouPC_00000590(work->manager);
    work->records = work->manager->game->save->records;
}
extern "C" u32 f_DllDendouPC_00002DD8(Unk_Proc* self, Unk_Param* param) {
    Begin(self->work, param->manager);
    return 1;
}
