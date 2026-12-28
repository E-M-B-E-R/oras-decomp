// file: src/main/unsorted/sub_003EEE9C__0x003EEE9C.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
class Unk_Heap;
class Unk_Events;
class t_001094C4 {  // the base event, known by its constructor
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x14];
};
extern "C" Unk_Heap* sub_0012BC9C(Unk_Events* manager);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" void sub_00108D40(Unk_Events* manager, t_001094C4* event);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
template <class T>
T* Unk_AddEvent(Unk_Events* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
//! 0x003EEE9C sub_003EEE9C set=fpreg
class t_0050DFA0 : public t_001094C4 {
public:
    t_0050DFA0(Unk_Heap* heap) : t_001094C4(heap), unk_18(0), unk_34(0) {}
    virtual ~t_0050DFA0();
    virtual bool v2();
    u32 unk_18;
    u8 unk_1C[0x18];
    u32 unk_34;
};
struct Unk_System;
struct Unk_Field {
    u8 pad_0[0xAA0];
    void* unk_AA0;
};
struct Unk_Work {
    u8 pad_0[0x18];
    Unk_Events* m_events;
    u8 pad_1C[0x2C];
    Unk_System* m_system;
};
extern "C" Unk_Field* sub_0019BF58(Unk_System* system);
extern "C" void* sub_0019C360(Unk_System* system);
extern "C" void sub_0019C530(t_0050DFA0* event, void* sound, void* value);
extern "C" void sub_003EEE9C(void* self, Unk_Work* work) {
    t_0050DFA0* event = Unk_AddEvent<t_0050DFA0>(work->m_events);
    Unk_Field* field = sub_0019BF58(work->m_system);
    sub_0019C530(event, sub_0019C360(work->m_system), field->unk_AA0);
}
