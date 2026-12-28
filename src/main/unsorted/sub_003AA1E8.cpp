// file: src/main/unsorted/_ZN3gfl4heap16GflHeapBaseLowerD1Ev__0x003AA1E8.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003AA1E8 _ZN3gfl4heap16GflHeapBaseLowerD1Ev
namespace gfl { namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase() { m_18 = -1; }
    s32 unk_4[5];
    s32 m_18;
};
class GflHeapBaseLower : public GflHeapBase {
public:
    virtual ~GflHeapBaseLower();
};
GflHeapBaseLower::~GflHeapBaseLower() {}
} }
