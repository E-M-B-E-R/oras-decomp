// file: src/main/unsorted/_ZN6netapp12friend_entry8ViewWorkD0Ev__DllFriendEntry_0x00002908.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllFriendEntry:0x00002908 _ZN6netapp12friend_entry8ViewWorkD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_DllFriendEntry_00000450 {
public:
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual ~t_DllFriendEntry_00000450();
    u8 pad_4[0x74];
};
extern "C" void f_DllFriendEntry_00000440(void*);
extern "C" void f_DllFriendEntry_00000448(void*);
namespace netapp { namespace friend_entry {
class ViewWork : public ::t_DllFriendEntry_00000450 {
public:
    virtual ~ViewWork();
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
