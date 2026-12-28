// file: src/main/unsorted/_ZN2nn3nex24JobDataStoreUpdateObjectD0Ev__0x0028C378.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x0028C378 _ZN2nn3nex24JobDataStoreUpdateObjectD0Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[3]; };
class t_0026CF40 { public: ~t_0026CF40(); u32 unk_0[0x1E]; };

namespace nn { namespace nex { class RootObject { public: static void operator delete(void* memory); }; } }
class t_00240CC4 : public nn::nex::RootObject { public: virtual ~t_00240CC4(); u32 unk_4[0x1A]; };
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_Memory { public: ~Unk_Memory() { sub_00160F18(m_data); } void* m_data; };
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class _DDL_DataStoreReqUpdateInfo {
public:
    virtual ~_DDL_DataStoreReqUpdateInfo() {}
    u32 unk_4[1];
    String unk_10;
    ::t_002AD0D4 unk_18;
    ::t_002AD0D4 unk_24;
    ::Unk_Memory unk_30;
    u32 unk_34[2];
};
class DataStoreReqUpdateInfo : public _DDL_DataStoreReqUpdateInfo { public: virtual ~DataStoreReqUpdateInfo() {} };
class JobDataStoreUpdateObject : public ::t_00240CC4 {
public:
    virtual ~JobDataStoreUpdateObject();
    u32 unk_6C;
    ::Unk_Owned* unk_70;
    u32 unk_74[7];
    ::t_0026CF40 unk_90;
    u32 unk_108[8];
    DataStoreReqUpdateInfo unk_info;
    void* m_memory;
    u32 pad_after[4];
    ::Unk_Owned* m_last;
};
JobDataStoreUpdateObject::~JobDataStoreUpdateObject() {
    delete m_last;
    delete unk_70;
    if (m_memory != 0) {
        sub_00160F18(m_memory);
    }
}
} }
