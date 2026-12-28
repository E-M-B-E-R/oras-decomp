// file: src/main/unsorted/_ZN6netapp12friend_entry8ViewWorkD1Ev__DllFriendEntry_0x0000296C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllFriendEntry:0x0000296C _ZN6netapp12friend_entry8ViewWorkD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllFriendEntry_00000440(void* view);
class t_DllFriendEntry_00000450 {
public:
    virtual ~t_DllFriendEntry_00000450();
};
extern "C" void f_DllFriendEntry_00000448(void* view);
namespace netapp { namespace friend_entry {
class ViewWork : public ::t_DllFriendEntry_00000450 {
public:
    virtual ~ViewWork();
    u8 pad_4[0x74];
    ::Unk_Owned* m_78;
};
ViewWork::~ViewWork() {
    if (m_78) {
        delete m_78;
        m_78 = 0;
    }
    f_DllFriendEntry_00000440(this);
    f_DllFriendEntry_00000448(this);
}
} }
