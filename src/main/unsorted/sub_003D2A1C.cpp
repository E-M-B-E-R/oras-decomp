// file: src/main/unsorted/sub_003D2A1C__0x003D2A1C.cpp
#include "types.h"
class Unk_Heap;
struct Unk_GameSystem;
// two words the opened screen gets by value
struct Unk_CallArgs {
    u32 unk_0;
    u32 unk_4;
};
extern "C" {
void sub_0044C71C(u32 frames);
void sub_00371950(u32 a, u32 b, u32 c, u32 d);
void sub_00367E08(void* manager, Unk_CallArgs args);
Unk_Heap* sub_0012BC9C(Unk_GameSystem* gsys);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_00108D40(Unk_GameSystem* gsys, void* event);
void sub_0014EA9C(u32, u32, u32);
}
inline void* operator new(unsigned int size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
namespace gamesystem {
class t_001094C4 {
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
}
namespace field {
class EventProcessCall : public gamesystem::t_001094C4 {
public:
    EventProcessCall(Unk_Heap* heap) : gamesystem::t_001094C4(heap) {}
    virtual ~EventProcessCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
};
}
struct Unk_EventManager {
    u8 pad[0x18];
    Unk_GameSystem* m_gsys;
};
struct Unk_CallEvent {
    u8 pad[0x18];
    s32 m_seq;
    Unk_CallArgs m_args;
    u8 m_wait;
};
//! 0x003D2A1C sub_003D2A1C set=fpreg
static void Open(Unk_CallEvent* self, Unk_EventManager* manager) {
    sub_00367E08(manager, self->m_args);
}
static void AddProcessEvent(Unk_GameSystem* gsys) {
    sub_00108D40(gsys, new (sub_0012BC9C(gsys)) field::EventProcessCall(sub_0012BC9C(gsys)));
}
s32 sub_003D2A1C(Unk_CallEvent* self, Unk_EventManager* manager)
{
    switch (self->m_seq) {
    case 0:
        sub_0044C71C(10);
        sub_00371950(2, 0, 2, 0);
        self->m_seq++;
        break;
    case 1:
        if (++self->m_wait == 10) {
            Open(self, manager);
            self->m_seq++;
        }
        break;
    case 2:
        AddProcessEvent(manager->m_gsys);
        self->m_seq++;
        break;
    case 3:
        return 1;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}
