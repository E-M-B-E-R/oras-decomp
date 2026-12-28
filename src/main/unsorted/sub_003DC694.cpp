// file: src/main/unsorted/sub_003DC694__0x003DC694.cpp
#include "types.h"

// Steps of the field's events that open the field and fly to a place.
// The classes' names are the game's (RTTI); every other name is a guess.

class Unk_Heap;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}

// gamesystem::GameEvent, under the address of its constructor
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4(void* work) = 0;
    virtual void Unk_v5() = 0;

    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};

struct Unk_EventManager;
struct Unk_FieldCall;
struct Unk_FieldMap {
    u8 unk_0[0x30];
    u8 unk_30;
};
struct Unk_Save {
    u8 unk_0[0x74];
    u32 unk_74;
};
struct Unk_Data {
    u8 unk_0[0x24];
    void* unk_24;
};
struct Unk_FieldWork {
    u8 unk_0[0x14];
    void* player;
    Unk_EventManager* events;
    Unk_Data* data;
    u8 unk_20[0x28];
    void* field;
    Unk_Save* save;
};
void sub_0014EA9C(u32, u32, u32);
void sub_0046973C(u32, u32, void*, void*, u32, u32);
void sub_00368F40(void*, void*);
Unk_Heap* sub_0012BC9C(Unk_EventManager*);
void sub_00108D40(Unk_EventManager*, t_001094C4*);
void sub_00367F58(void*);
u32 sub_003EA43C(Unk_FieldWork*, u32, void*, void*, u32, u32);
void sub_003C8044(void*, u32);

//! 0x003DC694 sub_003DC694 set=fpreg
namespace field {
class EventProcessCall : public t_001094C4 {
public:
    EventProcessCall(Unk_Heap* heap) : t_001094C4(heap) {}
    virtual ~EventProcessCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4(void* work);
    virtual void Unk_v5();
};
}  // namespace field
static void AddCall(Unk_EventManager* events) {
    sub_00108D40(events, new (sub_0012BC9C(events)) field::EventProcessCall(sub_0012BC9C(events)));
}
struct Unk_Fly {
    u8 unk_0[0x18];
    s32 step;
    u8 place[0x24];
    u16 map;
    u8 unk_42[2];
    u32 unk_44;
    u8 unk_48[0x68];
    void* rider;
};
s32 sub_003DC694(Unk_Fly* me, Unk_FieldWork* work) {
    s32 result = 0;
    switch (me->step) {
    case 0: {
        void* player = work->player;
        if (me->rider != 0) {
            sub_0046973C(0x18, 0, me->rider, work->data, 0, 0);
        } else {
            sub_0014EA9C(0, 0, 0);
        }
        sub_00368F40(player, me->place);
        AddCall(work->events);
        me->step++;
        break;
    }
    case 1:
        sub_00367F58(work->player);
        me->step++;
    case 2:
        if (sub_003EA43C(work, me->map, me->unk_48, &me->unk_44, 2, 0) != 0) {
            sub_003C8044(work->data->unk_24, 0);
            result = 1;
        }
        break;
    }
    return result;
}
