// file: src/main/unsorted/_ZN6netapp12friend_entry10MainSystemD1Ev__DllFriendEntry_0x00001E40.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllFriendEntry:0x00001E40 _ZN6netapp12friend_entry10MainSystemD1Ev
extern "C" void f_DllFriendEntry_00001AC0(void* self);
class t_DllFriendEntry_000003A8 { public: ~t_DllFriendEntry_000003A8(); u32 unk_0[6]; };
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_View() {}
    virtual void vf9();
};
class Unk_Listener { public: virtual void on0(); };
namespace netapp { namespace friend_entry {
class MainSystem : public ::Unk_View, public ::Unk_Listener {
public:
    virtual ~MainSystem();
    u32 unk_8[2];
    ::t_DllFriendEntry_000003A8 m_10;
};
MainSystem::~MainSystem() {
    f_DllFriendEntry_00001AC0(this);
}
}}
