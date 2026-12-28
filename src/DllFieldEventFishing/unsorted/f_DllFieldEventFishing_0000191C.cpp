// file: src/main/unsorted/f_DllFieldEventFishing_0000191C__DllFieldEventFishing_0x0000191C.cpp
#include "types.h"

// Steps of small field events, and the trainer card's main step. The class names in comments are the game's; the
// members and every other name are guesses.

class Unk_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void SetFrame(u32 part, f32 frame);
    virtual void vfD0();
    virtual void SetSpeed(u32 part, f32 speed);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool IsOver(u32 part);
};

struct Unk_Scene {
    u8 pad_0[0x34];
    void* m_models;
};


extern "C" {
}

//! DllFieldEventFishing:0x0000191C f_DllFieldEventFishing_0000191C
// field::EventFishing
struct Unk_FishingPlayer {
    u8 pad_0[0x20];
    void* m_actor;
    u8 pad_24[0x160];
    void* unk_184;
};

struct Unk_FishingField {
    u8 pad_0[0x1C];
    Unk_FishingPlayer* m_player;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_FishingPlace {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_FishingFlags {
    u8 pad_0[0x1AC];
    u8 m_kind;
};

struct Unk_Fishing {
    u8 pad_0[0x18];
    u32 m_step;
    u8 pad_1C[4];
    Unk_FishingField* m_event;
    Unk_FishingPlayer* m_player;
    void* m_buttons;
    void* m_field;
    void* unk_30;
    void* m_actor;
    Unk_FishingPlace* m_place;
    void* unk_3C;
    u8 pad_40[4];
    u32 unk_44;
    u8 pad_48[0xC];
    void* m_heap;
    void* m_heap2;
    void* m_allocator;
    void* m_allocator2;
    u8 pad_64[0x64];
    void* m_models;
    u8 pad_CC[0x10];
    u32 m_rod;
};

struct t_DllFieldEventFishing_000003B0 {
    t_DllFieldEventFishing_000003B0(void* heap);

    u32 unk_0[3];
};

extern "C" {
void* f_DllFieldEventFishing_00000390(Unk_FishingField* event);
void* f_DllFieldEventFishing_00000398(void* game, u32 player);
Unk_FishingPlace* f_DllFieldEventFishing_00000210(void* field);
Unk_Scene* f_DllFieldEventFishing_000003A0(void* field);
void* f_DllFieldEventFishing_000003A8(u32 id);
void* f_DllFieldEventFishing_00000180(u32 size, void* heap);
void* f_DllFieldEventFishing_00000308(void* a0);
Unk_FishingFlags* f_DllFieldEventFishing_000003B8(void* a0, u32 a1);
void f_DllFieldEventFishing_000002B0(u32, u32, u32);
void f_DllFieldEventFishing_000003C0(void* actor);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllFieldEventFishing_00000180(size, heap);
}

static inline void MakeSecond(Unk_Fishing* me) {
    me->m_allocator2 = new (me->m_heap2) t_DllFieldEventFishing_000003B0(me->m_heap2);
}

static inline void SetRod(Unk_Fishing* me) {
    Unk_FishingFlags* flags = f_DllFieldEventFishing_000003B8(f_DllFieldEventFishing_00000308(me->unk_3C), 0);
    if (flags == 0) {
        me->m_rod = 0;
        return;
    }
    switch (flags->m_kind) {
    case 1:
        me->m_rod = 1;
        break;
    case 0x11:
        me->m_rod = 2;
        break;
    case 0x17:
        me->m_rod = 3;
        break;
    case 0x15:
        f_DllFieldEventFishing_000002B0(0, 0, 0);
        me->m_rod = 1;
        break;
    }
}

extern "C" void f_DllFieldEventFishing_0000191C(Unk_Fishing* me, Unk_FishingField* event) {
    me->m_event = event;
    me->m_player = event->m_player;
    me->m_buttons = f_DllFieldEventFishing_00000398(f_DllFieldEventFishing_00000390(event), 0);
    me->m_actor = me->m_player->m_actor;
    me->m_field = event->unk_48;
    me->m_place = f_DllFieldEventFishing_00000210(me->m_field);
    me->unk_3C = me->m_place->unk_C;
    me->m_models = f_DllFieldEventFishing_000003A0(me->m_field)->m_models;
    me->unk_44 = 0;
    me->m_heap = f_DllFieldEventFishing_000003A8(8);
    me->m_heap2 = f_DllFieldEventFishing_000003A8(9);
    me->m_allocator = new (me->m_heap2) t_DllFieldEventFishing_000003B0(me->m_heap2);
    MakeSecond(me);
    SetRod(me);
    me->unk_30 = me->m_player->unk_184;
    f_DllFieldEventFishing_000003C0(me->m_actor);
    me->m_step = 0;
}
