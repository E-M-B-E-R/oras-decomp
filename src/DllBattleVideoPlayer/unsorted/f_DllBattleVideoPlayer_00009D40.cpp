// file: src/main/unsorted/f_DllBattleVideoPlayer_00009D40__DllBattleVideoPlayer_0x00009D40.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllBattleVideoPlayer:0x00009D40 f_DllBattleVideoPlayer_00009D40
struct t_DllBattleVideoPlayer_00000760 { ~t_DllBattleVideoPlayer_00000760(); };  // known by its destructor
struct Unk_PlayerParts {
    u8 pad_0[0x1C];
    Unk_Owned* unk_1C;
    t_DllBattleVideoPlayer_00000760* unk_20;
};
extern "C" void f_DllBattleVideoPlayer_00009D40(Unk_PlayerParts* me) {
    SafeDelete(me->unk_1C);
    SafeDelete(me->unk_20);
}
