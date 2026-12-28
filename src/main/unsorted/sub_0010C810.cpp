// file: src/main/unsorted/_ZN6netapp12assist_power18AssistPowerManagerC1EPvjS2_P5Setup__0x0010C810.cpp
#include "types.h"
// Field and helper names are guesses; the two class names are the game's own.
typedef unsigned long long u64;
//! 0x0010C810 _ZN6netapp12assist_power18AssistPowerManagerC1EPvjS2_P5Setup set=fpreg
class t_001399F0 { public: t_001399F0(); u32 unk_0[3]; };
class t_00120D18 { public: t_00120D18(void* heap); u32 unk_0[10]; };
class t_0012B740 { public: t_0012B740(u32 length, void* heap); u32 unk_0[4]; };
class t_001176E8 { public: t_001176E8(); u8 at[7]; };
struct Unk_000D3AC4_001823D8 { void sub_001823D8(); u8 at[10]; };
extern "C" {
void* sub_001235A8(u32 size, void* heap);
void* sub_00123574(u32 size, void* heap);
void sub_003016E0(void* dst, u32 size);
void sub_001176E8(void* dst);
void sub_001823D8(void* dst);
void sub_0014EA9C(u32, u32, u32);
}
inline void* operator new(u32 size, void* heap) throw() { return sub_001235A8(size, heap); }
inline void* operator new[](u32 size, void* heap) throw() { return sub_00123574(size, heap); }
struct SaveOwner { u8* save; };
struct Setup { u8 pad_0[0x1C]; SaveOwner* owner; };
static void* Take(void* heap, u32 bytes) { return new (heap) u8[bytes]; }
struct List {
    void* memory;
    u32 rows;
    u32 count;
    u32 unk_C;
    List(u32 size, void* heap) : memory(Take(heap, size * 30))
    {
        rows = size;
        count = 0;
        unk_C = 0;
    }
};
namespace netapp {
namespace assist_power {
class PowerPoint {
public:
    PowerPoint() : owner(0), record(0) {}
    virtual ~PowerPoint();
    u8 day;
    t_001399F0 date;
    u32 point;
    u8 isFull;
    u32 kind;
    SaveOwner* owner;
    u8* record;
    void Start(SaveOwner* from)
    {
        owner = from;
        record = from->save + 0x15394;
        day = sub_0012066C();
        point = 0;
        isFull = 0;
        kind = 5;
    }
    u8 sub_0012066C();
};
class AssistPowerManager : public PowerPoint {
public:
    AssistPowerManager(void* heap, u32 a2, void* view, Setup* setup);
    virtual ~AssistPowerManager();
    void ResetPower(u8 at)
    {
        if (at >= 10) {
            sub_0014EA9C(0, 0, 0);
            return;
        }
        levels[at] = 0;
        times[at] = 0;
        if (states.at[at] == 1) {
            states.at[at] = 0;
        }
    }
    void ResetKind(u8 at)
    {
        if (at < 7) {
            kinds[at] = 0;
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    void ResetPowers()
    {
        for (s32 i = 0; i < 10; i++) {
            ResetPower(i);
        }
    }
    void ResetKinds()
    {
        for (s32 i = 0; i < 7; i++) {
            ResetKind(i);
        }
        list.unk_C = 0;
    }
    void Reset()
    {
        unk_A0 = 0;
        unk_A8 = 0;
        ResetPowers();
        ResetKinds();
        sub_001823D8(&states);
    }
    Setup* setup;
    void* view;
    u8* recordA;
    u8* recordB;
    u8 unk_38;
    t_00120D18* unk_3C;
    t_0012B740* unk_40;
    t_0012B740* unk_44;
    u8 levels[10];
    u8 kinds[7];
    u8 pad_59[3];
    List list;
    u32 times[10];
    Unk_000D3AC4_001823D8 states;
    u8 unk_9E;
    u8 unk_9F;
    u32 unk_A0;
    u64 unk_A8;
};
AssistPowerManager::AssistPowerManager(void* heap, u32 a2, void* v, Setup* s) : setup(s), list(9, heap)
{
    unk_9E = 0;
    unk_38 = 0;
    unk_3C = new (heap) t_00120D18(heap);
    unk_40 = new (heap) t_0012B740(0x100, heap);
    unk_44 = new (heap) t_0012B740(0x100, heap);
    view = v;
    recordA = s->owner->save + 0x15394;
    recordB = s->owner->save + 0x1C8D4;
    sub_003016E0(levels, sizeof(levels));
    sub_001176E8(kinds);
    for (u32 i = 0; i < 10; i++) {
        times[i] = 0;
    }
    sub_001823D8(&states);
    unk_9F = 0;
    Reset();
    Start(s->owner);
}
}
}
