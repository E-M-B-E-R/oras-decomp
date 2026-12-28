// file: src/main/unsorted/f_DllUSPassage_00001A20__DllUSPassage_0x00001A20.cpp
#include "types.h"
#include "Vec3.h"

// Steps of field and network events. All names are guesses.

//! DllUSPassage:0x00001A20 f_DllUSPassage_00001A20
struct Unk_RoomHeaps {
    void* unk_0;
    u32 unk_4;
    void* unk_8;
};
struct Unk_RoomGame {
    u8 pad_0[0x24];
    Unk_RoomHeaps m_heaps;
};
struct Unk_RoomPart {
    u8 pad_0[0x34];
    void* m_scene;
};
class Unk_RoomModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(u32 on);
    virtual void vf17();
    virtual void vf18(u32 on);
};
struct Unk_RoomShape {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_RoomShape() : unk_0(1), unk_4(4), unk_8(0) {}
};
struct Unk_RoomSetup {
    u32 unk_0;
    Unk_RoomShape m_shape;
};
class t_00381D8C {
public:
    t_00381D8C();
    u8 unk_0[0x1C];
};
struct Unk_FameRoom {
    u8 pad_0[8];
    Unk_RoomGame* m_game;
    u32 unk_C;
    void* m_heap;
    u8 pad_14[0xC];
    void* m_archive;
    Unk_RoomModel* m_model;
    u8 pad_28[0x7C];
    void* m_animes[2];
};
extern "C" {
Unk_RoomPart* f_DllUSPassage_000001A4(void*);
void f_DllUSPassage_000001F4(void*, u32, void*, s32, void*);
void* f_DllUSPassage_0000023C(u32, void*);
void* f_DllUSPassage_00000244(void*);
void f_DllUSPassage_0000024C(void*, void*, void*, u32, void*);
void f_DllUSPassage_00000214(void*, void*, void*, u32, Unk_RoomModel**, u32, const Unk_RoomSetup&);
void f_DllUSPassage_0000021C(void*, Unk_RoomModel*, u32);
void f_DllUSPassage_00000224(void*, Unk_RoomModel*, u32);
void f_DllUSPassage_000001BC(Unk_RoomModel*, const void*);
void f_DllUSPassage_0000153C(Unk_FameRoom*);
extern const u32 data_DllUSPassage_00000040[];
}
static inline void* MakeAnime(void* heap) {
    void* anime = f_DllUSPassage_0000023C(0x1C, heap);
    if (anime != 0) {
        anime = f_DllUSPassage_00000244(anime);
    }
    return anime;
}
static void LoadAnime(Unk_FameRoom* me, void* anime, u32 kind) {
    Unk_RoomGame* game = me->m_game;
    f_DllUSPassage_0000024C(me->m_archive, game->m_heaps.unk_8, game->m_heaps.unk_0, kind, anime);
}
static void OpenRoom(Unk_FameRoom* me) {
    Unk_RoomGame* game = me->m_game;
    f_DllUSPassage_000001F4(me->m_archive, 0, game->m_heaps.unk_8, -1, game->m_heaps.unk_0);
}
extern "C" void f_DllUSPassage_00001A20(Unk_FameRoom* me) {
    Unk_RoomPart* part = f_DllUSPassage_000001A4(me->m_game);
    void* scene = part->m_scene;
    OpenRoom(me);
    me->m_animes[0] = MakeAnime(me->m_heap);
    LoadAnime(me, me->m_animes[0], 2);
    me->m_animes[1] = MakeAnime(me->m_heap);
    LoadAnime(me, me->m_animes[1], 0);
    {
        Unk_RoomSetup setup;
        setup.unk_0 = 2;
        Unk_RoomHeaps* heaps = &me->m_game->m_heaps;
        f_DllUSPassage_00000214(me->m_archive, heaps->unk_8, heaps->unk_0, 1, &me->m_model, 0, setup);
    }
    f_DllUSPassage_0000021C(scene, me->m_model, 0);
    f_DllUSPassage_00000224(scene, me->m_model, 0);
    me->m_model->vf16(1);
    me->m_model->vf18(1);
    f_DllUSPassage_000001BC(me->m_model, data_DllUSPassage_00000040);
    f_DllUSPassage_0000153C(me);
}
