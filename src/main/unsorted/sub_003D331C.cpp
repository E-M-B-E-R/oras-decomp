// file: src/main/unsorted/sub_003D331C__0x003D331C.cpp
#include "types.h"

// Names in this file are guesses.

//! 0x003D331C sub_003D331C set=fpreg
class Unk_Heap;
class t_001094C4 {  // gamesystem::GameEvent, known by its constructor
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};
class t_0050DFA0 : public t_001094C4 {
public:
    t_0050DFA0(Unk_Heap* heap) : t_001094C4(heap), unk_18(0), unk_1C(0) {}
    virtual ~t_0050DFA0();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};
struct Unk_Manager;
struct Unk_Owner {
    u8 pad_0[0x18];
    Unk_Manager* events;
};
struct Unk_Field {
    u8 pad_0[0x60];
    Unk_Owner* owner;
};
struct Unk_Caller {
    u16 unk_0;
    u16 unk_2;
    Unk_Field* field;
};
extern "C" {
Unk_Heap* sub_0012BC9C(Unk_Manager*);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_00108D40(Unk_Manager*, t_001094C4*);
void sub_0019C390(t_0050DFA0* event, Unk_Field* field, u32 kind);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
template <class T> static T* AddEvent(Unk_Manager* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
extern "C" void sub_003D331C(Unk_Caller* me) {
    t_0050DFA0* event = AddEvent<t_0050DFA0>(me->field->owner->events);
    sub_0019C390(event, me->field, me->unk_2);
}
