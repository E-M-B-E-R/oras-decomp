// file: src/main/unsorted/_ZN2nn3nex22JobDataStorePostObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VE__0x00539664.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00539664 _ZN2nn3nex22JobDataStorePostObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEED0Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[3]; };
class t_0026CF40 { public: ~t_0026CF40(); u32 unk_0[0x1E]; };
class t_0029A740 { public: ~t_0029A740(); u32 unk_0[0x24]; };
namespace nn { namespace nex { class RootObject { public: static void operator delete(void* memory); }; } }
class t_00240CC4 : public nn::nex::RootObject { public: virtual ~t_00240CC4(); u32 unk_4[0x1A]; };
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_Memory { public: ~Unk_Memory() { sub_00160F18(m_data); } void* m_data; };
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class _DDL_DataStoreReqPostInfo {
public:
    virtual ~_DDL_DataStoreReqPostInfo() {}
    u32 unk_4[3];
    String unk_10;
    ::t_002AD0D4 unk_18;
    ::t_002AD0D4 unk_24;
    ::Unk_Memory unk_30;
    u32 unk_34[3];
};
class DataStoreReqPostInfo : public _DDL_DataStoreReqPostInfo { public: virtual ~DataStoreReqPostInfo() {} };
enum DATASTORE_API_VERSION { DATASTORE_API_VERSION_V1, DATASTORE_API_VERSION_V2 };
template <DATASTORE_API_VERSION version> struct DataStoreApiVersionTraits;
template <class Traits> class JobDataStorePostObject;
template <> class JobDataStorePostObject<DataStoreApiVersionTraits<DATASTORE_API_VERSION_V2> > : public ::t_00240CC4 {
public:
    virtual ~JobDataStorePostObject();
    u32 unk_6C;
    ::Unk_Owned* unk_70;
    u32 unk_74[7];
    ::t_0026CF40 unk_90;
    ::t_0029A740 unk_108;
    DataStoreReqPostInfo unk_info;
    void* m_memory;
    u32 pad_after[4];
    ::Unk_Owned* m_last;
};
JobDataStorePostObject<DataStoreApiVersionTraits<DATASTORE_API_VERSION_V2> >::~JobDataStorePostObject() {
    delete m_last;
    delete unk_70;
    if (m_memory != 0) {
        sub_00160F18(m_memory);
    }
}
} }
