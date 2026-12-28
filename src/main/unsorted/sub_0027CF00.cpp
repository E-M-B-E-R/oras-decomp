// file: src/main/unsorted/sub_0027CF00__0x0027CF00.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0027CF00 sub_0027CF00
struct Unk_Info { u8 pad_0[0x10]; u32 m_value; };
struct Unk_Net { u8 pad_0[0x10]; Unk_Info** m_info; void* m_ready; };
struct Unk_Session { u32 unk_0; u32 m_net; };
struct Unk_Core { u8 pad_0[0x18]; Unk_Session* m_session; };
extern "C" Unk_Core* sub_0017F058();
extern "C" Unk_Net* sub_0056D18C(u32* net);
extern "C" u32 sub_0027CF00() {
    Unk_Core* core = sub_0017F058();
    Unk_Session* session = core != 0 ? core->m_session : 0;
    if (session == 0) {
        return 0;
    }
    if (sub_0056D18C(&session->m_net)->m_ready == 0) {
        return 0;
    }
    return (*sub_0056D18C(&session->m_net)->m_info)->m_value;
}
