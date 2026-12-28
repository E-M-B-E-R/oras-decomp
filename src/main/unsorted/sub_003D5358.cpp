// file: src/main/unsorted/sub_003D5358__0x003D5358.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x003D5358 sub_003D5358 set=fpreg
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
namespace field {
class EventGameStart : public t_001094C4 {
public:
    EventGameStart(Unk_Heap* heap) : t_001094C4(heap) {}
    virtual ~EventGameStart();
    virtual bool v2();
    u8 unk_18;
};
}
extern "C" void sub_00108D40(Unk_Manager* manager, t_001094C4* event);
extern "C" void sub_003D5358(Unk_Manager* manager, const u8* kind) {
    field::EventGameStart* event = new (sub_0012BC9C(manager)) field::EventGameStart(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    event->unk_18 = *kind;
}
