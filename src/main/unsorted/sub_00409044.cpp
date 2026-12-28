// file: src/main/unsorted/_ZN5field9subscreen8training8PlayDataD0Ev__0x00409044.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x00409044 _ZN5field9subscreen8training8PlayDataD0Ev set=fpreg
extern "C" {
void* sub_0012BADC();
void sub_0048AE58(void* events, void* listener);
}
namespace xy_system { namespace event {
class SystemEventListener { public: virtual ~SystemEventListener() {} };
} }
namespace field { namespace subscreen { namespace training {
class PlayData : public xy_system::event::SystemEventListener { public: virtual ~PlayData(); };
PlayData::~PlayData() {
    sub_0048AE58(sub_0012BADC(), this);
}
} } }
