// file: src/main/unsorted/_ZN2nn3nex21_DDL_SubscriptionDataD0Ev__0x0027A298.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0027A298 _ZN2nn3nex21_DDL_SubscriptionDataD0Ev
namespace nn { namespace nex {
class qBuffer { public: ~qBuffer(); u32 unk_0[8]; };
class RootObject { public: static void operator delete(void* memory); };
class Data : public RootObject { public: virtual ~Data(); };
class _DDL_SubscriptionData : public Data {
public:
    virtual ~_DDL_SubscriptionData();
    u32 unk_4;
    qBuffer unk_8;
};
_DDL_SubscriptionData::~_DDL_SubscriptionData() {}
}}
