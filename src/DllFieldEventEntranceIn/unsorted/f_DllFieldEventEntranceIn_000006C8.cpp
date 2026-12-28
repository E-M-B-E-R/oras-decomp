// file: src/main/unsorted/f_DllFieldEventEntranceIn_000006C8.cpp
#include "types.h"

// The events of coming in through an entrance, one class for each kind. The class names are
// the game's (vtables.csv); the base event, the heap and every other name is a guess.
class Unk_Heap;
class Unk_EventManager;

extern "C" {
Unk_Heap* f_DllFieldEventEntranceIn_00000180(Unk_EventManager* manager);  // its heap
void* f_DllFieldEventEntranceIn_00000188(u32 size, Unk_Heap* heap);      // operator new on a heap
}
class t_DllFieldEventEntranceIn_00000190;
void f_DllFieldEventEntranceIn_00000198(Unk_EventManager* manager, t_DllFieldEventEntranceIn_00000190* event);

// makes an event on the manager's heap and gives it to the manager
template <class T>
T* Unk_AddEvent(Unk_EventManager* manager) {
    T* event = new (f_DllFieldEventEntranceIn_00000180(manager)) T(f_DllFieldEventEntranceIn_00000180(manager));
    f_DllFieldEventEntranceIn_00000198(manager, event);
    return event;
}

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventEntranceIn_00000188(size, heap);
}

// the game event base, known by its constructor's import veneer
class t_DllFieldEventEntranceIn_00000190 {
public:
    t_DllFieldEventEntranceIn_00000190(Unk_Heap* heap);
    virtual ~t_DllFieldEventEntranceIn_00000190();
    u8 pad_4[0x14];
};

struct Unk_EntrancePlace {
    u32 a;
    u32 b;
};

struct Unk_Entrance {
    u8 pad_0[0x1C];
    Unk_EntrancePlace m_place;
};

struct Unk_EventOwner {
    u8 pad_0[0x18];
    Unk_EventManager* m_events;
};

namespace field {
class EventEntranceInPerformanceBase : public t_DllFieldEventEntranceIn_00000190 {
public:
    EventEntranceInPerformanceBase(Unk_Heap* heap) : t_DllFieldEventEntranceIn_00000190(heap), unk_18(0) {}
    virtual ~EventEntranceInPerformanceBase();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_18;
    u8 unk_1C[0x48];
};

class EventEntranceInPerformanceONLY_SCRIPT : public EventEntranceInPerformanceBase {
public:
    EventEntranceInPerformanceONLY_SCRIPT(Unk_Heap* heap) : EventEntranceInPerformanceBase(heap) {}
    virtual ~EventEntranceInPerformanceONLY_SCRIPT();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};
}  // namespace field

void f_DllFieldEventEntranceIn_00000EDC(field::EventEntranceInPerformanceBase* event, const Unk_EntrancePlace* place);

// makes the event on the manager's heap, hands it to the manager and gives it the entrance's place
//! DllFieldEventEntranceIn:0x000006C8 f_DllFieldEventEntranceIn_000006C8 set=fpreg
void f_DllFieldEventEntranceIn_000006C8(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceInPerformanceONLY_SCRIPT* event = Unk_AddEvent<field::EventEntranceInPerformanceONLY_SCRIPT>(owner->m_events);
    f_DllFieldEventEntranceIn_00000EDC(event, &entrance->m_place);
}
