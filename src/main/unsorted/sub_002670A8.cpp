// file: src/main/unsorted/_ZN10t_005D7430C1Ej__0x002670A8.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x002670A8 _ZN10t_005D7430C1Ej set=fpreg
struct Unk_Entry { u32 unk_0; };
class t_0018BEE4 {
public:
    t_0018BEE4(u32 value);
    u32 unk_0[2];
};
class t_005D7430 {
public:
    t_005D7430(u32 value);
    virtual ~t_005D7430();
    t_0018BEE4 unk_4;
    nn::nex::qMap<u32, Unk_Entry*> m_map;
};
t_005D7430::t_005D7430(u32 value) : unk_4(value) {}
