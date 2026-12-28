// file: src/main/unsorted/f_DllFieldEventEntranceIn_00000470__DllFieldEventEntranceIn_0x00000470.cpp
#include "types.h"
// The events of coming in through an entrance. The classes are the game's (RTTI); the other names are guesses.
class Unk_Heap;
// the base gamesystem::GameEvent, named after its constructor
class t_DllFieldEventEntranceIn_00000190 {
public:
    t_DllFieldEventEntranceIn_00000190(Unk_Heap* heap);
    virtual ~t_DllFieldEventEntranceIn_00000190();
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
namespace gamesystem {
class Unk_GameEventManager;
}
struct Unk_EntrancePlace {
    u32 unk_0[4];
};
struct Unk_Entrance {
    u8 pad_0[0x1C];
    Unk_EntrancePlace m_place;
};
struct Unk_EventOwner {
    u8 pad_0[0x18];
    gamesystem::Unk_GameEventManager* m_events;
};
extern "C" {
Unk_Heap* f_DllFieldEventEntranceIn_00000180(gamesystem::Unk_GameEventManager* manager);
void* f_DllFieldEventEntranceIn_00000188(u32 size, Unk_Heap* heap);
void f_DllFieldEventEntranceIn_00000198(gamesystem::Unk_GameEventManager* manager, t_DllFieldEventEntranceIn_00000190* event);
void f_DllFieldEventEntranceIn_00000EDC(t_DllFieldEventEntranceIn_00000190* event, const Unk_EntrancePlace* place);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventEntranceIn_00000188(size, heap);
}
template <class T>
T* Unk_AddEvent(gamesystem::Unk_GameEventManager* manager) {
    T* event = new (f_DllFieldEventEntranceIn_00000180(manager)) T(f_DllFieldEventEntranceIn_00000180(manager));
    f_DllFieldEventEntranceIn_00000198(manager, event);
    return event;
}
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
};
}
//! DllFieldEventEntranceIn:0x00000470 f_DllFieldEventEntranceIn_00000470 set=fpreg
extern "C" void f_DllFieldEventEntranceIn_00000470(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceInPerformanceBase* event = Unk_AddEvent<field::EventEntranceInPerformanceBase>(owner->m_events);
    f_DllFieldEventEntranceIn_00000EDC(event, &entrance->m_place);
}
