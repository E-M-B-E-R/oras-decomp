// file: src/main/unsorted/sub_003D1CB8__0x003D1CB8.cpp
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
//! 0x003D1CB8 sub_003D1CB8 set=fpreg
namespace field {
class EventOozorawotobu : public t_001094C4 {
public:
    EventOozorawotobu(Unk_Heap* heap)
        : t_001094C4(heap), unk_18(0), unk_1C(0), unk_20(0), unk_24(0), unk_28(0), unk_2C(false), unk_48(false), unk_49(false),
          unk_4B(false), unk_4C(0), unk_50(0), unk_54(0) {}
    virtual ~EventOozorawotobu();
    virtual bool v2();
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    bool unk_2C;
    u8 unk_2D[0x1B];
    bool unk_48;
    bool unk_49;
    bool unk_4A;
    bool unk_4B;
    u32 unk_4C;
    u32 unk_50;
    u32 unk_54;
    u8 unk_58[0x70];
};
}
extern "C" void sub_003E9328(field::EventOozorawotobu* event, u32 place, u32 value);
extern "C" void sub_003D1CB8(Unk_Events* manager, u32 value) {
    field::EventOozorawotobu* event = Unk_AddEvent<field::EventOozorawotobu>(manager);
    sub_003E9328(event, 0x17c, value);
}
