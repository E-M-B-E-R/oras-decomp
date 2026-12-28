// file: src/main/unsorted/_ZThn40_N6netapp4gift14WonderGiftProc8Handle12Ejj__DllGift_0x0000970C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllGift:0x0000970C _ZThn40_N6netapp4gift14WonderGiftProc8Handle12Ejj set=fpreg
extern "C" void* f_DllGift_000001B0();
extern "C" void f_DllGift_00000380(void* manager, u32 value);
class Unk_Base { public: virtual void vf0(); u8 pad_4[0x24]; };
class Unk_Listener { public: virtual void Handle12(u32, u32 value) = 0; };
namespace netapp { namespace gift {
class WonderGiftProc : public ::Unk_Base, public ::Unk_Listener {
public:
    virtual void Handle12(u32, u32 value);
    u8 pad_2C[0x16C];
    bool m_ended;
};
void WonderGiftProc::Handle12(u32, u32 value) {
    f_DllGift_00000380(f_DllGift_000001B0(), value);
    m_ended = true;
}
} }
