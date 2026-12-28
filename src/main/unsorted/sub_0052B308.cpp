// file: src/main/unsorted/sub_0052B308__0x0052B308.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0052B308 sub_0052B308 set=fpreg
class Unk_Heap;
class Unk_Manager;
extern "C" Unk_Heap* sub_0012BC9C(Unk_Manager* manager);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x14];
};
namespace title {
class EventTitle : public t_001094C4 {
public:
    EventTitle(Unk_Heap* heap) : t_001094C4(heap), unk_18(0) {
    }
    void Reset() {
        unk_34 = 0;
        unk_35 = 0;
        unk_37 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_4D = 0;
        unk_4E = 0;
        unk_78 = 0;
        unk_79 = 0;
        unk_7B = 0;
        unk_7C = 0;
        unk_80 = 0;
        unk_84 = 0;
        unk_1C = 0;
        unk_1E = 0;
    }
    virtual ~EventTitle();
    virtual bool v2();
    u32 unk_18;
    u16 unk_1C;
    u8 unk_1E;
    u8 unk_1F[0x15];
    bool unk_34;
    bool unk_35;
    bool unk_36;
    bool unk_37;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u8 unk_44[9];
    bool unk_4D;
    bool unk_4E;
    u8 unk_4F[0x29];
    bool unk_78;
    bool unk_79;
    bool unk_7A;
    bool unk_7B;
    u32 unk_7C;
    u32 unk_80;
    u32 unk_84;
};
}
extern "C" void sub_00108D40(Unk_Manager* manager, t_001094C4* event);
inline void* operator new(u32, void* place) throw() { return place; }
extern "C" title::EventTitle* sub_0052B308(Unk_Manager* manager) {
    title::EventTitle* event;
    void* place = sub_001235A8(sizeof(title::EventTitle), sub_0012BC9C(manager));
    if (place == 0) {
        event = 0;
    } else {
        event = new (place) title::EventTitle(sub_0012BC9C(manager));
        event->Reset();
    }
    sub_00108D40(manager, event);
    return event;
}
