// file: src/main/unsorted/sub_0053CAF4__0x0053CAF4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0053CAF4 sub_0053CAF4
struct Unk_Error { u32 unk_0[3]; };
struct t_00173464 : Unk_Error { t_00173464(const u32& code); };
class t_0018627C { public: ~t_0018627C(); u32 unk_0[2]; };
class t_0018E458 : public t_0018627C { public: t_0018E458(const char* text); };
struct Unk_Job;
typedef void (Unk_Job::*Unk_Method)();
struct Unk_Core { u8 pad_0[0x10]; u32 calls; };
extern "C" void* sub_0018490C(u32 size);
class t_005D66C8 {
public:
    static void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    t_005D66C8(Unk_Method method, const char* name) { m_name = name; m_method = method; }
    virtual ~t_005D66C8() {}
    Unk_Method m_method;
    const char* m_name;
};
struct Unk_Key { u32 low; u32 high; };
struct Unk_Call { u8 pad_0[0x44]; u32 id; };
struct Unk_Server {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual bool Ask(Unk_Call* call, const t_0018E458& name, const void* a, Unk_Key key, const void* b, u32 c, const void* d, u32 e, void* to, bool many);
};
struct Unk_Job {
    u8 pad_0[0x68]; u32 id; Unk_Server* server; u8 pad_70[0x10]; Unk_Call call; u8 pad_C8[0x30]; u32 unk_F8[2]; u32 unk_100[2];
    u32 unk_108; u32 unk_10C; u8 pad_110[0x14]; u32 count; u32 unk_128; u32 unk_12C; Unk_Key key; char name[0x2D0]; u32 unk_408;
};
extern "C" const Unk_Method data_005976E4;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32 calls, u32 id);
extern "C" void sub_0017100C(Unk_Call* call);
extern "C" void sub_0053BFE8(Unk_Job* me, const Unk_Error& error);
extern "C" void sub_00267888(u32 calls, u32 id, u32 call);
extern "C" void sub_0029F604(Unk_Job* me);
extern "C" void sub_00240B78(Unk_Job* me, Unk_Call* call, const t_005D66C8* step);
static u32 Find(const Unk_Core* core, u32 id) { return sub_00171FCC(core->calls, id); }
static const t_0018E458& Same(const t_0018E458& name) { return name; }
extern "C" void sub_0053CAF4(Unk_Job* me) {
    if (Find(sub_0017F058(), me->id) == 0) {
        sub_0053BFE8(me, t_00173464(0x80010004));
        return;
    }
    sub_0017100C(&me->call);
    if (!me->server->Ask(&me->call, Same(t_0018E458(me->name)), me->unk_100, me->key, me->unk_F8, me->unk_128, &me->unk_108, me->unk_10C, &me->unk_408, me->count >= 10)) {
        sub_0053BFE8(me, t_00173464(0x8001000D));
        return;
    }
    sub_00267888(sub_0017F058()->calls, me->id, me->call.id);
    sub_0029F604(me);
    sub_00240B78(me, &me->call, new t_005D66C8(data_005976E4, ""));
}
