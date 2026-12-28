// file: src/main/unsorted/_ZN9xy_system16StringSortBinaryD1Ev__0x00482FD8.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00482FD8 _ZN9xy_system16StringSortBinaryD1Ev
namespace xy_system {
class StringSortBinary {
public:
    virtual ~StringSortBinary();
    u8* m_4;
    u32 unk_8;
    u8* m_C;
    u32 unk_10;
    u8* m_14;
};
StringSortBinary::~StringSortBinary() {
    if (m_4 != 0) {
        delete m_4;
        m_4 = 0;
    }
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
}
}
