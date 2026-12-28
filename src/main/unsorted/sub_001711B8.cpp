// file: src/main/unsorted/_ZN10t_001711B8C1Ev__0x001711B8.cpp
#include "nn/nex/MemAllocator.h"

// Owners of NEX's maps. Class names with a type name are from the game's type information; every
// other name is a guess.

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
// the base's own destructor is 0x00241490
class t_00241490 : public RootObject {
public:
    virtual ~t_00241490();
    u8 unk_4[0x3C];
};
}  // namespace nex
}  // namespace nn

//! 0x001711B8 _ZN10t_001711B8C1Ev set=fpreg
namespace nn {
namespace nex {
struct Unk_Entry {
    u32 unk_0[2];
};
}
}
class t_001711B8 {
public:
    t_001711B8();
    u32 unk_0;
    nn::nex::qMap<u32, nn::nex::Unk_Entry> m_map;
};
t_001711B8::t_001711B8() {}
