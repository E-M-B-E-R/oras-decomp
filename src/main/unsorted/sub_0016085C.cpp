// file: src/main/unsorted/sub_0016085C__0x0016085C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x0016085C sub_0016085C
class Unk_Result {
public:
    Unk_Result(u32 value) : m_value(value) {}
    operator u32() const { return m_value; }
    u32 m_value;
};
struct Unk_Service { u32 unk_0; u32 unk_4; void* m_session; };
extern "C" Unk_Service data_006170E4;
extern "C" u32 sub_00170980(void* session, u32 a, u32 b);
extern "C" u32 sub_0016085C(u32 a, u32 b) {
    Unk_Result result(0xC8A0A7F8);
    void* session = data_006170E4.m_session;
    if (session != 0) {
        result = sub_00170980(session, a, b);
    }
    return result;
}
