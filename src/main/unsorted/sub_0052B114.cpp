// file: src/main/unsorted/sub_0052B114__0x0052B114.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x0052B114 sub_0052B114 set=fpreg
class Unk_Heap;
class Unk_Manager;
extern "C" Unk_Heap* sub_0012BC9C(Unk_Manager* manager);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
extern "C" void sub_003EFA64();
extern "C" void sub_003EF9B4();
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
class t_005DEEBC : public t_001094C4 {
public:
    t_005DEEBC(Unk_Heap* heap) : t_001094C4(heap), unk_18(0), unk_24(0) {
        unk_1C = sub_003EFA64;
        unk_20 = sub_003EF9B4;
    }
    virtual ~t_005DEEBC();
    virtual bool v2();
    u32 unk_18;
    void (*unk_1C)();
    void (*unk_20)();
    u32 unk_24;
};
extern "C" void sub_00108D40(Unk_Manager* manager, t_001094C4* event);
extern "C" t_005DEEBC* sub_0052B114(Unk_Manager* manager) {
    t_005DEEBC* event = new (sub_0012BC9C(manager)) t_005DEEBC(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
