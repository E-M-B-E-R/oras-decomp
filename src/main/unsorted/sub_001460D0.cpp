// file: src/main/unsorted/sub_001460D0__0x001460D0.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x001460D0 sub_001460D0
struct Unk_Service { u32 unk_0; u32 unk_4; void* m_session; };
extern "C" Unk_Service data_006170E4;
extern "C" u32 sub_001607B4(void* session, u32 value);
static u32 Close(u32 none, const Unk_Service* service, u32 value) {
    void* session = service->m_session;
    if (session == 0) {
        return none;
    }
    return sub_001607B4(session, value);
}
extern "C" u32 sub_001460D0(u32 value) {
    return Close(0xC8A0A7F8, &data_006170E4, value);
}
