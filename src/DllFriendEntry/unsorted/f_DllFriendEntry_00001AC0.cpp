// file: src/main/unsorted/f_DllFriendEntry_00001AC0__DllFriendEntry_0x00001AC0.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! DllFriendEntry:0x00001AC0 f_DllFriendEntry_00001AC0
class Unk_Server {
public:
    virtual ~Unk_Server();
};
class Unk_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
};
struct Unk_Entry {
    u8 pad_0[8];
    Unk_Screen* unk_8;
    Unk_Screen* unk_C;
    u8 unk_10[0xB1C];
    Unk_Server* unk_B2C;
};
extern "C" void* f_DllFriendEntry_00000308();
extern "C" void f_DllFriendEntry_00000318(void* manager);
extern "C" void f_DllFriendEntry_00000320(void* manager);
extern "C" void f_DllFriendEntry_00000198(Unk_Server* server);
extern "C" void f_DllFriendEntry_00000380(void* part);
extern "C" void f_DllFriendEntry_00001AC0(Unk_Entry* entry) {
    if (entry->unk_8 != 0) {
        f_DllFriendEntry_00000318(f_DllFriendEntry_00000308());
        f_DllFriendEntry_00000320(f_DllFriendEntry_00000308());
        Unk_Server* server = entry->unk_B2C;
        if (server != 0) {
            f_DllFriendEntry_00000198(server);
            if (entry->unk_B2C != 0) {
                delete entry->unk_B2C;
                entry->unk_B2C = 0;
            }
        }
        if (entry->unk_8 != 0) {
            entry->unk_8->Release();
            entry->unk_8 = 0;
        }
        if (entry->unk_C != 0) {
            entry->unk_C->Release();
            entry->unk_C = 0;
        }
        f_DllFriendEntry_00000380(entry->unk_10);
    }
}
