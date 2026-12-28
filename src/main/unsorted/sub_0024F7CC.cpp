// file: src/main/unsorted/_ZN2nn3nex16PromotionRefereeD0Ev__0x0024F7CC.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void sub_00258274(void*);
class t_0021A6BC {  // a member type known by its destructor
public:
    ~t_0021A6BC();
    u8 unk_0[0x4];
};
class t_0028EB94 {  // a member type known by its destructor
public:
    ~t_0028EB94();
    u8 unk_0[0x4];
};
class t_002A35D8 {
public:
    static void operator delete(void* p) { sub_00258274(p); }
    virtual ~t_002A35D8();
};
namespace nn {
namespace nex {
class PromotionReferee : public ::t_002A35D8 {
public:
    u8 pad_4[0x7C];
    ::t_0021A6BC m_80;
    u8 pad_84[0x1C];
    ::t_0028EB94 m_A0;
    virtual ~PromotionReferee();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0024F7CC _ZN2nn3nex16PromotionRefereeD0Ev
PromotionReferee::~PromotionReferee() {
}
}  // namespace nex
}  // namespace nn
