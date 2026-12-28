// file: src/main/unsorted/_ZN2nn3nex19DataStoreReqGetInfoD1Ev__0x002695A0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x002695A0 _ZN2nn3nex19DataStoreReqGetInfoD1Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[4]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class _DDL_DataStoreReqGetInfo {
public:
    virtual ~_DDL_DataStoreReqGetInfo() {}
    String unk_4;
    ::t_002AD0D4 unk_C;
    ::Unk_Buffer unk_1C;
};
class DataStoreReqGetInfo : public _DDL_DataStoreReqGetInfo {
public:
    virtual ~DataStoreReqGetInfo();
};
DataStoreReqGetInfo::~DataStoreReqGetInfo() {}
}}
