// file: src/main/unsorted/_ZN6netapp12friend_entry4ProcD0Ev__DllFriendEntry_0x000024B0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllFriendEntry_00000478(void*);
extern "C" void f_DllFriendEntry_00000180(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllFriendEntry_00000180(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace netapp {
namespace friend_entry {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};
}  // namespace friend_entry
}  // namespace netapp
namespace netapp {
namespace friend_entry {
//! DllFriendEntry:0x000024B0 _ZN6netapp12friend_entry4ProcD0Ev
Proc::~Proc() {
    f_DllFriendEntry_00000478(m_20);
}
}  // namespace friend_entry
}  // namespace netapp
