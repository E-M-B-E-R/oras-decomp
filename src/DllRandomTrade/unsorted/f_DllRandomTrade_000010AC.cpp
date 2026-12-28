// file: src/main/unsorted/f_DllRandomTrade_000010AC__DllRandomTrade_0x000010AC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllRandomTrade:0x000010AC f_DllRandomTrade_000010AC
class Unk_Drawn {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void Draw();
};
struct Unk_TradeView { u8 pad_0[0x5C]; void* layout; u8 pad_60[0x18]; Unk_Drawn* drawn; u8 pad_7C[0x25]; u8 hidden; };
extern "C" void* f_DllRandomTrade_000002A8();
extern "C" void* f_DllRandomTrade_000002B0(void* game);
extern "C" void f_DllRandomTrade_00000270(void* layout, void* screens, u32 which);
extern "C" void f_DllRandomTrade_000010AC(Unk_TradeView* me) {
    if (me->layout != 0) {
        void* game = f_DllRandomTrade_000002A8();
        f_DllRandomTrade_00000270(me->layout, f_DllRandomTrade_000002B0(game), 0);
        f_DllRandomTrade_00000270(me->layout, f_DllRandomTrade_000002B0(game), 1);
    }
    if (me->drawn != 0 && me->hidden == 0) {
        me->drawn->Draw();
    }
}
