// file: src/main/unsorted/sub_0017ECCC__0x0017ECCC.cpp
#include "nn/nex/MemAllocator.h"

// Cancels the remote calls of one connection (and one target). The class names are from the game's type information;
// every other name is a guess.
#include "Unk_AllocHeader.h"
extern "C" void sub_0030182C(Unk_AllocHeader* header);
static inline void Free(void* memory) {
    if (memory != 0) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(memory) - 1;
        if (header->m_free != 0) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}
struct Ids {
    Ids() : first(0), last(0), end(0) {}
    ~Ids() { Free(first); }
    u32* first;
    u32* last;
    u32* end;
};
extern "C" void sub_0018A3B8(Ids* to, u32* at, const u32* first, const u32* last);
extern "C" const char data_0059CFB8[];
struct Unk_Error {
    Unk_Error(u32 c, const char* f, s32 l) : code(c), file(f), line(l) {}
    u32 code;
    const char* file;
    s32 line;
};
struct Unk_Call {
    u8 pad_0[0x10];
    u8 waiting;
    u8 pad_11[0x33];
    u32 id;
    u32 connection;
    u32 target;
};
extern "C" void sub_00178584(Unk_Call* call, u32 result, Unk_Error error, u32 flag);
extern "C" void sub_00160B24(Unk_Call* call, u32 state);

struct Unk_Register {
    typedef nn::nex::qMap<u32, Unk_Call*> CallMap;
    u8 unk_0[0x20];
    CallMap calls;
};
struct Unk_Core {
    Unk_Call* GetCall(u32 id);
    void GetTimes(u32 id, Ids* ids);
    u8 pad_0[0x10];
    Unk_Register* calls;
};
extern "C" Unk_Core* sub_0017F058();
extern "C" void sub_0017202C(Unk_Register* calls, u32 id, Ids* ids);
extern "C" Unk_Call* sub_00171FCC(Unk_Register* calls, u32 id);

inline Unk_Call* Unk_Core::GetCall(u32 id) { return sub_00171FCC(calls, id); }
inline void Unk_Core::GetTimes(u32 id, Ids* ids) { sub_0017202C(calls, id, ids); }

//! 0x0017ECCC sub_0017ECCC set=fpreg
static void Send(Unk_Call* call, u32 result, Unk_Error error, u32 flag) { sub_00178584(call, result, error, flag); }
static void Complete(Unk_Call* call, u32 result, Unk_Error error) { Send(call, result, error, 1); }
extern "C" void sub_0017ECCC(Unk_Register* me, u32 connection, u32 target) {
    Ids all;
    Unk_Register::CallMap::iterator it = me->calls.begin();
    while (it != me->calls.end()) {
        Unk_Call* call = it->second;
        if (call->waiting == 1 && (call->connection == connection || (target != 0 && call->target == target))) {
            Ids ids;
            sub_0017F058()->GetTimes(it->second->id, &ids);
            sub_0018A3B8(&all, all.last, ids.first, ids.last);
            Complete((it++)->second, 3, Unk_Error(0x80010004, data_0059CFB8, 0x6F));
        } else {
            ++it;
        }
    }
    for (u32* id = all.first; id != all.last; ++id) {
        Unk_Call* found = sub_0017F058()->GetCall(*id);
        if (found != 0) {
            sub_00160B24(found, 4);
        }
    }
}
