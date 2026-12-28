// file: src/main/unsorted/f_DllBattleMatch_00007E00__DllBattleMatch_0x00007E00.cpp
#include "types.h"

// The step of the battle match that sends the player's data to the server (all names but the classes are guesses).

struct Unk_MatchSave {
    u8 unk_0[0x1C8D4];
    u8 records[0x350C];
    u8 matches[4];
};

struct Unk_MatchHeapSet {
    Unk_MatchSave* save;
};

struct Unk_MatchGame {
    u8 unk_0[0x1C];
    Unk_MatchHeapSet* data;
};

struct Unk_MatchExtra {
    void* data;
    u32 size;
    u32 kind;
    void Set(void* from, u32 length, u32 which) {
        data = from;
        size = length;
        kind = which;
    }
};

extern "C" {
Unk_MatchGame* f_DllBattleMatch_0000080C();
s32 f_DllBattleMatch_00000824(void*, u32);
s32 f_DllBattleMatch_0000082C(void*, u32, u32);
void f_DllBattleMatch_00000834(void*, u32, u32);
void f_DllBattleMatch_00000194(void* allocation);
}

//! DllBattleMatch:0x00007E00 f_DllBattleMatch_00007E00 set=fpreg
struct Unk_MatchSend {
    u32 unk_0;
    Unk_MatchGame* game;
    u8 unk_8[8];
    void* heap;
    u8 unk_14[0x50];
    void* connector;
    u8 unk_68[8];
    void* unk_70;
    void* unk_74;
    void* unk_78;
    void* unk_7C;
    Unk_MatchExtra extra;
    u32 unk_8C;
    s32 moved;
};

extern "C" {
bool f_DllBattleMatch_0000081C(void*);
u32 f_DllBattleMatch_0000083C(void*);
u32 f_DllBattleMatch_00000844(void*, u32);
u32 f_DllBattleMatch_0000084C(u32);
void* f_DllBattleMatch_00000854(void*);
void* f_DllBattleMatch_0000085C(void*);
void* f_DllBattleMatch_00000454(void*, u32);
void f_DllBattleMatch_00000864(void*, void*, u32);
u32 f_DllBattleMatch_0000086C(void*);
void f_DllBattleMatch_00000874(void*, void*, void*, u32);
u32 f_DllBattleMatch_0000087C();
u32 f_DllBattleMatch_00000884(void*, void*, u32, void*, u32, u8, u32, Unk_MatchExtra*);
}

extern "C" bool f_DllBattleMatch_00007E00(Unk_MatchSend* me) {
    if (f_DllBattleMatch_0000081C(me->game->data->save->matches)) {
        void* records = f_DllBattleMatch_0000080C()->data->save->records;
        s32 now = f_DllBattleMatch_00000824(records, 0x3F);
        s32 sent = f_DllBattleMatch_00000824(records, 0x41);
        s32 sum = f_DllBattleMatch_0000082C(records, 0x41, now);
        if (now + sent != sum) {
            s32 moved = sum - sent;
            me->moved = moved;
            f_DllBattleMatch_00000834(records, 0x3F, now - moved);
        } else {
            me->moved = now;
            f_DllBattleMatch_00000834(records, 0x3F, 0);
        }
    }
    Unk_MatchHeapSet* data = me->game->data;
    u32 kind = f_DllBattleMatch_0000083C(data->save->matches);
    u32 size = f_DllBattleMatch_00000844(data, 1);
    u32 smallSize = f_DllBattleMatch_0000084C(0xC80);
    u32 packedSize = f_DllBattleMatch_0000084C(size);
    u32 extraSize = f_DllBattleMatch_0000084C(0xE058);
    void* small = f_DllBattleMatch_00000854(me->unk_7C);
    void* extraFrom = f_DllBattleMatch_0000085C(me->unk_7C);
    void* work = f_DllBattleMatch_00000454(me->heap, size);
    me->unk_70 = f_DllBattleMatch_00000454(me->heap, packedSize);
    me->unk_74 = f_DllBattleMatch_00000454(me->heap, smallSize);
    Unk_MatchExtra* extra = 0;
    if (extraFrom != 0) {
        me->unk_78 = f_DllBattleMatch_00000454(me->heap, extraSize);
        f_DllBattleMatch_00000864(me->unk_78, extraFrom, 0xE058);
        me->extra.Set(me->unk_78, 0xE058, f_DllBattleMatch_0000086C(me->unk_7C));
        extra = &me->extra;
    }
    f_DllBattleMatch_00000874(data, work, me->heap, 1);
    f_DllBattleMatch_00000864(me->unk_70, work, size);
    f_DllBattleMatch_00000864(me->unk_74, small, 0xC80);
    f_DllBattleMatch_00000194(work);
    return f_DllBattleMatch_00000884(me->connector, me->unk_70, size, me->unk_74, 0xC80, kind,
                                     f_DllBattleMatch_0000087C(), extra) != 0;
}
