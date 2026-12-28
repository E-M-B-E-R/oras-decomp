// file: src/main/unsorted/_ZN2nn3nex23_DDL_AuthenticationInfoD0Ev__0x00289DA8.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x00289DA8 _ZN2nn3nex23_DDL_AuthenticationInfoD0Ev
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class RootObject { public: static void operator delete(void* memory); };
class Data : public RootObject { public: virtual ~Data(); };
class _DDL_AuthenticationInfo : public Data {
public:
    virtual ~_DDL_AuthenticationInfo();
    String unk_4;
};
_DDL_AuthenticationInfo::~_DDL_AuthenticationInfo() {}
}}
