// file: src/main/unsorted/_ZN2nn3nex18Unk_Result0029EAC0D1Ev__0x0029EB48.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0029EB48 _ZN2nn3nex18Unk_Result0029EAC0D1Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_0018627C { public: ~t_0018627C(); u32 unk_0[2]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
class t_005DA564 {
public:
    virtual ~t_005DA564() {}
    t_0018627C unk_4;
    t_0018627C unk_C;
    t_0018627C unk_14;
    Unk_Buffer unk_1C;
};
namespace nn { namespace nex {
class Unk_Result0029EAC0 : public ::t_005DA564 { public: virtual ~Unk_Result0029EAC0(); };
Unk_Result0029EAC0::~Unk_Result0029EAC0() {}
} }
