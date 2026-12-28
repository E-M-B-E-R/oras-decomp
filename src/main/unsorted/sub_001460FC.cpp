// file: src/main/unsorted/sub_001460FC__0x001460FC.cpp
// The same code as 0x001460D0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001460FC sub_001460FC
struct Unk_Service { u32 unk_0; u32 unk_4; void* m_session; };
extern "C" Unk_Service data_006170E4;
extern "C" u32 sub_001607EC(void* session, u32 value);
static u32 Close(u32 none, const Unk_Service* service, u32 value) {
    void* session = service->m_session;
    if (session == 0) {
        return none;
    }
    return sub_001607EC(session, value);
}
extern "C" u32 sub_001460FC(u32 value) {
    return Close(0xC8A0A7F8, &data_006170E4, value);
}
