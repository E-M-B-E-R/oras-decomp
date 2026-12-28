// file: src/main/unsorted/f_DllSkyTrip_0000A5CC__DllSkyTrip_0x0000A5CC.cpp
//! DllSkyTrip:0x0000A5CC f_DllSkyTrip_0000A5CC set=fpreg
#include "types.h"
// Every type, field and helper name is a guess.
struct Unk_LookRow { u32 a, b, c, d, e, f; };
struct Unk_Place { u32 unk_0; u32 unk_4; u32 unk_8_0 : 16; u32 look : 8; u32 unk_8_24 : 8; };
struct Unk_Setup { u8 kind; u8 unk_1; u16 place; u32 unk_4; };
struct Unk_View { u8 pad_0[0x20]; u32 kind; u32 flags; u8 m_state; u8 pad_29[5]; u16 place; u32 unk_30; u32 unk_34; };
struct Unk_Scene { u8 pad_0[0x24]; void* unk_24; u8 pad_28[0x1D0]; u32 unk_1F8; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_Scene* scene; };
struct Unk_Target { Unk_LookRow row; void* unk_18; u32 unk_1C; void* unk_20; };
class Unk_Node {
public:
    virtual ~Unk_Node();
    Unk_Node* prev;
    Unk_Node* next;
    void Unlink() {
        if (prev != 0) {
            prev->next = next;
        }
        if (next != 0) {
            next->prev = prev;
        }
        prev = 0;
        next = 0;
    }
};
struct Unk_List { u8 pad_0[0xA0]; Unk_Node* head; u8 pad_A4[8]; void* unk_AC; u8 pad_B0[8]; void* unk_B8; };
struct Unk_Trip {
    u8 pad_0[0x20];
    Unk_View* view;
    u8 pad_24[0x81];
    u8 step;
    u8 pad_A6;
    u8 done;
    u8 pad_A8[0x98];
    Unk_Game* game;
    u8 pad_144[0x14];
    const Unk_Setup* setup;
    Unk_Target* target;
    Unk_List* list;
    u8 pad_164[8];
    u32 unk_16C;
};
extern "C" u32 f_DllSkyTrip_00000340(u32 id, s32 a);
extern "C" u32 f_DllSkyTrip_00000350(u32 id, u32 a, s32 b);
extern "C" void f_DllSkyTrip_00000700(void* a, u32 b, u32 c);
extern "C" void* f_DllSkyTrip_000003D8(Unk_Game* game);
extern "C" u32 f_DllSkyTrip_00000D54(Unk_Target* target, Unk_Game* game);
extern "C" void f_DllSkyTrip_00005E4C(Unk_Trip* me);
extern "C" void f_DllSkyTrip_00000468(void* memory);
extern "C" const Unk_Place data_DllSkyTrip_0000D888[];
extern "C" const Unk_LookRow data_DllSkyTrip_0000D060[];

static void Load(void* a, u32 b) {
    f_DllSkyTrip_00000700(a, b, 10);
}

static void Begin(Unk_Target* target, Unk_Game* game, u32 place) {
    target->row = data_DllSkyTrip_0000D060[data_DllSkyTrip_0000D888[place].look];
    Load(game->scene->unk_24, target->row.e);
    target->unk_18 = f_DllSkyTrip_000003D8(game);
    target->unk_20 = &game->scene->unk_1F8;
}

extern "C" void f_DllSkyTrip_0000A5CC(Unk_Trip* me) {
    switch (me->step) {
    case 0:
        if (f_DllSkyTrip_00000340(0xA00AA, -1) != 0) {
            f_DllSkyTrip_00000350(0xA00AA, 0, -1);
        }
        me->view->unk_30 = me->unk_16C;
        me->view->kind = me->setup->kind;
        if (me->view->kind == 0) {
            me->view->flags |= 1;
        }
        if (me->view->kind == 1) {
            me->view->flags |= 2;
        }
        me->view->place = me->setup->place;
        me->view->unk_34 = me->setup->unk_4;
        Begin(me->target, me->game, me->view->place);
        break;
    case 1:
        if (f_DllSkyTrip_00000D54(me->target, me->game) != 1) {
            return;
        }
        f_DllSkyTrip_00005E4C(me);
        me->view->m_state = 3;
        break;
    case 2:
    {
    Unk_List* list = me->list;
    Unk_Node* node = list->head;
    while (node != 0) {
        Unk_Node* next = node->next;
        node->Unlink();
        delete node;
        node = next;
    }
    list->head = 0;
    if (list->unk_AC != 0) {
        f_DllSkyTrip_00000468(list->unk_AC);
        list->unk_AC = 0;
    }
    if (list->unk_B8 != 0) {
        f_DllSkyTrip_00000468(list->unk_B8);
        list->unk_B8 = 0;
    }
    }
        break;
    case 3:
        me->done = 1;
        return;
    default:
        return;
    }
    me->step++;
}
