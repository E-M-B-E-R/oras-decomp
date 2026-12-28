// file: src/main/unsorted/_ZN3gfl3grp25DirectAddressRenderTargetD1Ev__0x00371B2C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00371B2C _ZN3gfl3grp25DirectAddressRenderTargetD1Ev
extern "C" void sub_0018014C(void* target, u32 on);
namespace gfl { namespace grp {
class DirectAddressRenderTarget { public: virtual ~DirectAddressRenderTarget(); u32 unk_4; u32 unk_8; };
DirectAddressRenderTarget::~DirectAddressRenderTarget() {
    sub_0018014C(&unk_8, 0);
}
} }
