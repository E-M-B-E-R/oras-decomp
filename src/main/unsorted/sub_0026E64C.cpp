// file: src/main/unsorted/_ZN2nn3nex18Unk_Result0026E5BCD1Ev__0x0026E64C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0026E64C _ZN2nn3nex18Unk_Result0026E5BCD1Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_0018627C { public: ~t_0018627C(); u32 unk_0[2]; };
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[3]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
class t_005D9644 {
public:
    virtual ~t_005D9644() {}
    u32 unk_4[3];
    t_0018627C name;
    t_002AD0D4 unk_18;
    t_002AD0D4 unk_24;
    Unk_Buffer unk_30;
};
namespace nn { namespace nex {
class Unk_Result0026E5BC : public ::t_005D9644 { public: virtual ~Unk_Result0026E5BC(); };
Unk_Result0026E5BC::~Unk_Result0026E5BC() {}
} }
