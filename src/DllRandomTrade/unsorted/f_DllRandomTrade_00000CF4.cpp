// file: src/main/unsorted/_ZN6netapp11randomtrade19RandomTradeDemoCallD0Ev__DllRandomTrade_0x00000CF4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllRandomTrade:0x00000CF4 _ZN6netapp11randomtrade19RandomTradeDemoCallD0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Part { virtual void vf0(); virtual ~Unk_Part(); };
template <class T> static void Delete(T*& part) {
    delete part;
}
namespace netapp { namespace randomtrade {
class RandomTradeDemoCall {
public:
    virtual ~RandomTradeDemoCall();
    u32 unk_4;
    ::Unk_Owned* m_8;
    u8 pad_C[0x14];
    ::Unk_Part* m_20;
    ::Unk_Part* m_24;
    ::Unk_Part* m_28;
    ::Unk_Owned* m_2C;
    u8 pad_30[8];
    u8* m_38;
};
RandomTradeDemoCall::~RandomTradeDemoCall() {
    Delete(m_8);
    delete m_38;
    delete m_2C;
    delete m_20;
    delete m_28;
    delete m_24;
}
} }
