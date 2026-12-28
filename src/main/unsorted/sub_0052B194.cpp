// file: src/main/unsorted/sub_0052B194__0x0052B194.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x0052B194 sub_0052B194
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
class t_005DEF64 : public t_001094C4 {
public:
    t_005DEF64(Unk_Heap* heap) : t_001094C4(heap), unk_18(0), unk_25(false) {}
    virtual ~t_005DEF64();
    virtual bool v2();
    u32 unk_18;
    u8 unk_1C[9];
    bool unk_25;
};
extern "C" void sub_00108D40(Unk_Manager* manager, t_001094C4* event);
extern "C" t_005DEF64* sub_0052B194(Unk_Manager* manager) {
    t_005DEF64* event = new (sub_0012BC9C(manager)) t_005DEF64(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
