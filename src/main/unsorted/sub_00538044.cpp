// file: src/main/unsorted/_ZN2nn3nex21JobDataStoreGetObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VER__0x00538044.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x00538044 _ZN2nn3nex21JobDataStoreGetObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEED1Ev
extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 {
public:
    ~t_002AD0D4();
    u32 unk_0[4];
};
class t_0018627C {
public:
    ~t_0018627C();
    u32 unk_0[2];
};
class t_0026CF40 {
public:
    ~t_0026CF40();
    u32 unk_0[0x1E];
};
class t_00240CC4 {
public:
    virtual ~t_00240CC4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_4[0x64];
};
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_JobListener {
public:
    virtual void Handle0();
    u32 unk_4;
};
class Unk_Buffer {
public:
    ~Unk_Buffer() { sub_00160F18(m_data); }
    void* m_data;
};
class t_00163E4C {
public:
    ~t_00163E4C();
    u32 unk_0[4];
};
class Unk_Bytes : public t_00163E4C {
};
namespace nn {
namespace nex {
class _DDL_DataStoreReqGetInfo {
public:
    virtual ~_DDL_DataStoreReqGetInfo() { sub_00160F18(unk_1C); }
    t_0018627C unk_4;
    t_002AD0D4 unk_C;
    void* unk_1C;
    u32 unk_20[2];
};
class _DDL_DataStoreReqGetAdditionalMeta {
public:
    virtual ~_DDL_DataStoreReqGetAdditionalMeta() {}
    u32 unk_4[2];
    Unk_Bytes unk_C;
};
class Unk_Kept {
public:
    ~Unk_Kept() {}
    u32 unk_0;
};
class _DDL_DataStorePrepareGetParam {
public:
    virtual ~_DDL_DataStorePrepareGetParam() {}
    u32 unk_4[8];
    Unk_Kept unk_24;
};
class Unk_Request {
public:
    _DDL_DataStoreReqGetInfo unk_0;
    _DDL_DataStoreReqGetAdditionalMeta unk_28;
};
enum DATASTORE_API_VERSION { DATASTORE_API_VERSION_0, DATASTORE_API_VERSION_1 };
template <DATASTORE_API_VERSION V> class DataStoreApiVersionTraits;
template <class T> class JobDataStoreGetObject : public t_00240CC4, public Unk_JobListener {
public:
    virtual ~JobDataStoreGetObject();
    u32 unk_70;
    Unk_Owned* unk_74;
    u8 pad_78[0x20];
    t_0026CF40 unk_98;
    _DDL_DataStorePrepareGetParam unk_110;
    Unk_Request unk_138;
};
template <class T> JobDataStoreGetObject<T>::~JobDataStoreGetObject() {
    delete unk_74;
}
template class JobDataStoreGetObject<DataStoreApiVersionTraits<DATASTORE_API_VERSION_1> >;
}
}
