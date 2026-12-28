// file: src/main/unsorted/sub_003DCADC__0x003DCADC.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_3B68C0 { public: ~Unk_3B68C0(); u32 unk_0[6]; };
class t_001ED894 { public: ~t_001ED894(); u32 unk_0[9]; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace gamesystem {
class GameEvent { public: virtual ~GameEvent(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); u8 pad_4[0x14]; };
}
extern "C" {
}
//! 0x003DCADC sub_003DCADC
struct Unk_Message {
    u8 pad_0[0x24];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    Unk_Owned* unk_30;
    t_003724A0* unk_34;
    Unk_Owned* unk_38;
    void* unk_3C;
    void* unk_40;
    Unk_Owned* unk_44;
    Unk_Owned* unk_48;
    Unk_Owned* unk_4C;
    t_00120D7C* unk_50;
};
extern "C" {
void sub_00139404(void*, void*);
void sub_00372174(void*, void*);
void sub_00371864(void*);
void sub_003AA244(void*);
u32 sub_003DCADC(Unk_Message* message) {
    sub_00139404(message->unk_34, message->unk_3C);
    sub_00372174(message->unk_34, message->unk_40);
    delete message->unk_38;
    delete message->unk_50;
    delete message->unk_4C;
    delete message->unk_44;
    delete message->unk_48;
    SafeDelete(message->unk_34);
    sub_00371864(message->unk_2C);
    message->unk_2C = 0;
    delete message->unk_30;
    sub_003AA244(message->unk_28);
    sub_003AA244(message->unk_24);
    return 1;
}
}
