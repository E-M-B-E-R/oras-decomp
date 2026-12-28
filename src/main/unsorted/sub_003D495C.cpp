// file: src/main/unsorted/sub_003D495C__0x003D495C.cpp
#include "types.h"

// Steps of the field's events that open the field and fly to a place.
// The classes' names are the game's (RTTI); every other name is a guess.

class Unk_Heap;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}

namespace gamesystem {
class GameEvent {
public:
    GameEvent(Unk_Heap* heap);
    virtual ~GameEvent();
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
}  // namespace gamesystem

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
void sub_0011F074(u32, u32, u32);
void sub_0046ED3C(Unk_Data*);
u32 sub_004A6E48(Unk_FieldWork*);
Unk_FieldMap* sub_003AB5A0(void*);
void sub_00367FE8(void*, u32);
bool sub_0019C410(void*);
bool sub_0019C418(void*);

//! 0x003D495C sub_003D495C
struct Unk_FieldOpen {
    u8 unk_0[0x18];
    s32 step;
    bool (*before)(void* data, Unk_FieldWork* work);
    bool (*after)(void* data, Unk_FieldWork* work);
    void* data;
};
s32 sub_003D495C(Unk_FieldOpen* me, Unk_FieldWork* work) {
    void* field = work->field;
    switch (me->step) {
    case 0:
        if (field != 0) {
            sub_0011F074(0, 0, 0);
        }
        sub_0046ED3C(work->data);
        if (work->save->unk_74 == 0) {
            sub_00367FE8(work->player, 1);
        } else if (sub_004A6E48(work) == 0) {
            sub_00367FE8(work->player, 0);
        } else {
            sub_003AB5A0(work->player)->unk_30 = 1;
        }
        me->step++;
        break;
    case 1:
        if (field == 0 || !sub_0019C410(field)) {
            break;
        }
        if (me->before != 0) {
            if (!me->before(me->data, work)) {
                break;
            }
            me->step++;
            return 0x21;
        }
        me->step++;
    case 2:
        if (me->after != 0 && !me->after(me->data, work)) {
            break;
        }
        me->step++;
    case 3:
        if (sub_0019C418(field)) {
            return 1;
        }
        break;
    }
    return 0;
}
