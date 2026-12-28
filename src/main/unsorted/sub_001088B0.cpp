// file: src/main/unsorted/sub_001088B0__0x001088B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001088B0 sub_001088B0 set=fpreg
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_0010EF34();
extern "C" s32 sub_0010EEE4();
extern "C" void sub_00146078();
extern "C" void sub_00133218(s64 time);
extern "C" u32 sub_0010EECC();
struct Unk_Heap;
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
class Unk_Object {
public:
    void* operator new(unsigned int size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
};
class t_0011C428 : public Unk_Object {
public:
    t_0011C428();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u32 unk_4[5];
};
class t_0011CA2C : public Unk_Object {
public:
    t_0011CA2C(Unk_Heap* heap, u32 size, u32 on);
    u8 unk_0[0x78];
};
class t_001109EC : public Unk_Object {
public:
    t_001109EC(t_0011C428* first, t_0011C428* second);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u32 unk_4[3];
};
extern "C" void sub_00110814(t_0011C428* item, u32 value);
extern "C" u32 sub_0011CA10(t_0011CA2C* set, u32 at);
extern "C" u32 sub_0011ED58(u32 owner, u32 size, u32 align);
extern "C" void sub_00128E4C(t_0011CA2C* set, u32 at, u32 memory);
struct Unk_System {
    t_0011CA2C* set;
    t_001109EC* both;
    t_0011C428* shared;
    u32 sharedFont;
    t_0011C428* own;
    u32 memory;
    u32 owner;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};
extern "C" Unk_System* data_0062F7C0;
struct Unk_Time {
    Unk_Time(s64 value) : m_value(value) {}
    s64 m_value;
};
static void Sleep(Unk_Time time) { sub_00133218(time.m_value); }
// Waits until the shared font of the system is loaded.
static void WaitForFont() {
    if (sub_0010EF34() != 2) {
        u32 failed = static_cast<u32>(sub_0010EEE4()) >> 31;
        if (failed != 0) {
            sub_00146078();
        }
        while (sub_0010EF34() != 2) {
            if (sub_0010EF34() == 3) {
                sub_00146078();
            }
            Sleep(Unk_Time(10000000));
        }
    }
}
static void Keep(Unk_System* me, u32 memory) { me->memory = memory; }
static void OpenFont(Unk_System* me, u32 owner, u32 at) {
    Keep(me, sub_0011ED58(owner, sub_0011CA10(me->set, at), 0x80));
    t_0011CA2C* set = me->set;
    sub_00128E4C(set, at, me->memory);
}
extern "C" Unk_System* sub_001088B0(Unk_System* me, Unk_Heap* heap, u32 owner, bool first) {
    if (data_0062F7C0 != 0) {
        sub_0011F074(0, 0, 0);
    }
    data_0062F7C0 = me;
    me->unk_1C = 0;
    me->unk_20 = 0;
    me->unk_24 = 0;
    me->unk_28 = 0;
    me->owner = owner;
    WaitForFont();
    me->sharedFont = sub_0010EECC();
    me->shared = new (heap) t_0011C428;
    sub_00110814(me->shared, me->sharedFont);
    me->set = new (heap) t_0011CA2C(heap, 0xA7, 1);
    t_0011C428* own;
    if (first) {
        OpenFont(me, owner, 0);
        own = new (heap) t_0011C428;
    } else {
        OpenFont(me, owner, 1);
        own = new (heap) t_0011C428;
    }
    me->own = own;
    sub_00110814(me->own, me->memory);
    me->both = new (heap) t_001109EC(me->own, me->shared);
    me->own->vf10();
    me->shared->vf10();
    me->both->vf10();
    return me;
}
