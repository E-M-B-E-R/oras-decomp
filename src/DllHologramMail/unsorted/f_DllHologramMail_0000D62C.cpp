// file: src/main/unsorted/_ZThn8_N15Unk_NetworkList7Handle7Ev__DllHologramMail_0x0000D62C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllHologramMail:0x0000D62C _ZThn8_N15Unk_NetworkList7Handle7Ev
extern "C" void f_DllHologramMail_0000648C(void* view, u32 on);
class Unk_ListBase { public: virtual void Vf0(); u32 unk_4; };
class Unk_ListListener { public: virtual void L0(); virtual void L1(); virtual void L2(); virtual void L3(); virtual void L4(); virtual void L5(); virtual void L6(); virtual bool Handle7(); u8 pad_4[0x7FF4]; };
struct Unk_ListWork { u8 pad_0[0x30C]; void* m_view; };
class Unk_NetworkList : public Unk_ListBase, public Unk_ListListener {
public:
    virtual bool Handle7();
    Unk_ListWork m_work;
};
bool Unk_NetworkList::Handle7() {
    f_DllHologramMail_0000648C(m_work.m_view, 0);
    return true;
}
