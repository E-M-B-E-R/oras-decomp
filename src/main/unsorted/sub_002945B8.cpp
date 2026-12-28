// file: src/main/unsorted/_ZN2nn3nex28ActivePlayerSubscriptionDataD0Ev__0x002945B8.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x002945B8 _ZN2nn3nex28ActivePlayerSubscriptionDataD0Ev
namespace nn { namespace nex {
class qBuffer { public: ~qBuffer(); u32 unk_0[8]; };
class RootObject { public: static void operator delete(void* memory); };
class Data : public RootObject { public: virtual ~Data(); };
class _DDL_SubscriptionData : public Data {
public:
    virtual ~_DDL_SubscriptionData() {}
    u32 unk_4;
    qBuffer unk_8;
};
class SubscriptionData : public _DDL_SubscriptionData {
public:
    virtual ~SubscriptionData() {}
};
class _DDL_ActivePlayerSubscriptionData : public SubscriptionData {
public:
    virtual ~_DDL_ActivePlayerSubscriptionData() {}
};
class ActivePlayerSubscriptionData : public _DDL_ActivePlayerSubscriptionData {
public:
    virtual ~ActivePlayerSubscriptionData();
};
ActivePlayerSubscriptionData::~ActivePlayerSubscriptionData() {}
}}
