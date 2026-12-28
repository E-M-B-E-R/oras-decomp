// file: src/main/unsorted/f_DllFieldEventPokeRideAction_000002D8__DllFieldEventPokeRideAction_0x000002D8.cpp
//! DllFieldEventPokeRideAction:0x000002D8 f_DllFieldEventPokeRideAction_000002D8 set=fpreg
#include "types.h"
// Every type, field and helper name is a guess.
#define F(a) f_DllFieldEventPokeRideAction_##a
struct Unk_Shader { u32 unk_0[16]; };
struct Unk_Anim { u32 unk_0[9]; };
struct Unk_Model { u8 pad_0[0xD4]; f32 unk_D4; f32 unk_D8; };
struct Unk_Hero;
struct Unk_Player { u8 pad_0[0xA24]; Unk_Hero* hero; };
struct Unk_Field { u8 pad_0[0xC]; Unk_Player* player; };
struct Unk_Ride {
    u8 pad_0[0x20];
    void* files;
    Unk_Field* field;
    u8 pad_28[4];
    u8 ready;
    u8 made;
    u8 pad_2E[0xA];
    void* heap;
    void* heap2;
    void* data;
    u32 pack;
    Unk_Shader shaders[6];
    Unk_Anim anims[5];
    u8 playing[5];
    u8 pad_281[3];
    Unk_Model model;
};
struct Unk_Base {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Base() : unk_0(0), unk_4(0), unk_8(0) {}
};
struct Unk_Kind {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Kind(u32 a) : unk_0(a), unk_4(0), unk_8(0) {}
};
struct Unk_ModelSetup {
    Unk_Base base;
    Unk_Kind kind;
    u32 unk_18;
    Unk_Kind kind2;
    u32 unk_28;
    Unk_ModelSetup() : kind(4), unk_18(0), kind2(0), unk_28(1) {}
};
extern "C" u32 F(00000180)(void* files, void** data);
extern "C" void F(00000188)(u32* pack, void* data);
extern "C" u32 F(00000190)(u32* pack, u32 index);
extern "C" u32 F(00000198)(Unk_Shader* shader, void* heap, u32 file, u32 a, u32 b, u32 c);
extern "C" void F(000001A0)(u32, u32, u32);
extern "C" void F(000001A8)(Unk_Model* model, void* heap, void* heap2, Unk_Shader* shader, u32 a, const Unk_ModelSetup* setup);
extern "C" void F(000001B0)(Unk_Model* model, void* place);
extern "C" s32 F(000001B8)(Unk_Shader* shader);
extern "C" s32 F(000001C0)(Unk_Shader* shader);
extern "C" s32 F(000001C8)(Unk_Shader* shader);
extern "C" void F(000001D0)(Unk_Shader* shader, u32 kind, u32 index, Unk_Anim* anim);
extern "C" void F(000001D8)(Unk_Model* model, void* heap, Unk_Anim* anim, u32 a, u32 slot, s32 b, u32 c);
extern "C" void F(000001E0)(Unk_Model* model, u32 slot, f32 value);
extern "C" void F(000001E8)(Unk_Model* model, u32 slot, f32 value);
extern "C" u16 F(000001F0)(Unk_Hero* hero);
extern "C" const u32 data_DllFieldEventPokeRideAction_00001000[];

static u32 KindOf(Unk_Ride* me, u32 at) {
    if (F(000001B8)(&me->shaders[at]) > 0) {
        return 1;
    }
    if (F(000001C0)(&me->shaders[at]) > 0) {
        return 2;
    }
    if (F(000001C8)(&me->shaders[at]) > 0) {
        return 3;
    }
    return 0;
}

static void Load(Unk_Ride* me) {
    for (u32 i = 0; i < 6; i++) {
        u32 file = F(00000190)(&me->pack, data_DllFieldEventPokeRideAction_00001000[i]);
        if (F(00000198)(&me->shaders[i], me->heap2, file, 0, 0, 1) == 0) {
            F(000001A0)(0, 0, 0);
        }
    }
}

static void Make(Unk_Ride* me, void* place) {
    Unk_ModelSetup setup;
    setup.kind2.unk_0 = 5;
    F(000001A8)(&me->model, me->heap2, me->heap2, &me->shaders[0], 0, &setup);
    F(000001B0)(&me->model, place);
}

extern "C" bool F(000002D8)(Unk_Ride* me, u32 a, void* place) {
    if (!me->ready) {
        return true;
    }
    if (F(00000180)(me->files, &me->data) == 0) {
        return false;
    }
    F(00000188)(&me->pack, me->data);
    Load(me);
    Make(me, place);
    for (u32 i = 0; i < 5; i++) {
        me->playing[i] = 0;
        u32 next = i + 1;
        u32 kind = KindOf(me, next);
        if (kind == 0) {
            continue;
        }
        F(000001D0)(&me->shaders[next], kind, 0, &me->anims[i]);
        F(000001D8)(&me->model, me->heap2, &me->anims[i], 0, i, -1, 0);
        F(000001E0)(&me->model, i, 0.0f);
        F(000001E8)(&me->model, i, 0.0f);
        if (next != 5) {
            me->playing[i] = 1;
        } else {
            Unk_Hero* hero = me->field->player->hero;
            if (hero != 0 && F(000001F0)(hero) == 0x1007) {
                F(000001E0)(&me->model, i, 1.0f);
            }
        }
    }
    me->model.unk_D4 = 0.0f;
    me->model.unk_D8 = 16.0f;
    me->made = 1;
    return true;
}
