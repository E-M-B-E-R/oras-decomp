// file: src/main/unsorted/_ZN2nn3nex27_DDL_DataStoreReqPostInfoV1D0Ev__0x00294484.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00294484 _ZN2nn3nex27_DDL_DataStoreReqPostInfoV1D0Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[3]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class RootObject { public: static void operator delete(void* memory); };
class _DDL_DataStoreReqPostInfoV1 : public RootObject {
public:
    virtual ~_DDL_DataStoreReqPostInfoV1();
    u32 unk_4;
    String unk_8;
    ::t_002AD0D4 unk_10;
    ::t_002AD0D4 unk_1C;
    ::Unk_Buffer m_memory;
};
_DDL_DataStoreReqPostInfoV1::~_DDL_DataStoreReqPostInfoV1() {
}
}}
