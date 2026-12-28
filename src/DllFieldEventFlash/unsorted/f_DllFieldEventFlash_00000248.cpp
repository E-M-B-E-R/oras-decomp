// file: src/main/unsorted/f_DllFieldEventFlash_00000248__DllFieldEventFlash_0x00000248.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllFieldEventFlash:0x00000248 f_DllFieldEventFlash_00000248 set=fpreg
class Unk_Heap;
extern "C" void* f_DllFieldEventFlash_000001A8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllFieldEventFlash_000001A8(size, heap); }
class t_DllFieldEventFlash_000001B0 {
public:
    t_DllFieldEventFlash_000001B0(Unk_Heap* heap);
    virtual ~t_DllFieldEventFlash_000001B0();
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
namespace field {
class EventScreenEffect : public t_DllFieldEventFlash_000001B0 {
public:
    EventScreenEffect(Unk_Heap* heap) : t_DllFieldEventFlash_000001B0(heap), m_step(0) {}
    virtual ~EventScreenEffect();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u32 m_step;
    u8 pad_1C[0x54];
};
}  // namespace field
struct Unk_Events;
struct Unk_EventWork {
    u8 pad_0[0x18];
    Unk_Events* m_events;
};
struct Unk_FlashEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    void* m_light;
    f32 m_size;
};
extern "C" void* data_005F46EC;
extern "C" void f_DllFieldEventFlash_00000190(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void* f_DllFieldEventFlash_00000198(void* id, u32 a1);
extern "C" Unk_Heap* f_DllFieldEventFlash_000001A0(Unk_Events* events);
extern "C" void f_DllFieldEventFlash_000001B8(Unk_Events* events, t_DllFieldEventFlash_000001B0* event);
extern "C" void f_DllFieldEventFlash_000001C0(field::EventScreenEffect* event, u32 kind, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" void f_DllFieldEventFlash_000001C8(void* light, f32 size);
extern "C" void f_DllFieldEventFlash_000001D0(void* light, f32 size);

template <class T>
static inline T* AddModuleEvent(Unk_Events* events, void* id) {
    void* module = f_DllFieldEventFlash_00000198(id, 0);
    T* event = new (f_DllFieldEventFlash_000001A0(events)) T(f_DllFieldEventFlash_000001A0(events));
    event->m_module = module;
    f_DllFieldEventFlash_000001B8(events, event);
    return event;
}

extern "C" u32 f_DllFieldEventFlash_00000248(Unk_FlashEvent* me, Unk_EventWork* work) {
    switch (me->m_step) {
    case 0:
        f_DllFieldEventFlash_00000190(0xA0123, 0, -1, 0);
        me->m_step++;
        f_DllFieldEventFlash_000001C0(AddModuleEvent<field::EventScreenEffect>(work->m_events, data_005F46EC), 0x11A, 0, 1,
                                      2, 0);
        break;
    case 1: {
        me->m_size -= 0.02f;
        if (me->m_size <= 0.0f) {
            me->m_step = 2;
            me->m_size = 0.0f;
        }
        f32 size = me->m_size;
        f_DllFieldEventFlash_000001C8(me->m_light, size);
        f_DllFieldEventFlash_000001D0(me->m_light, size * 0.6f);
        break;
    }
    case 2:
        return 1;
    }
    return 0;
}
