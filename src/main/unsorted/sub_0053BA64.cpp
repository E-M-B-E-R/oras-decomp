// file: src/main/unsorted/_ZN2nn3nex31JobDataStoreGetFileServerObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTO__0x0053BA64.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! 0x0053BA64 _ZN2nn3nex31JobDataStoreGetFileServerObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEED1Ev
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
namespace nn {
namespace nex {
class _DDL_DataStoreReqGetInfo {
public:
    virtual ~_DDL_DataStoreReqGetInfo() {}
    t_0018627C unk_4;
    t_002AD0D4 unk_C;
    Unk_Buffer unk_1C;
};
class _DDL_DataStoreFileServerObjectInfo {
public:
    virtual ~_DDL_DataStoreFileServerObjectInfo() {}
    u32 unk_4[3];
    _DDL_DataStoreReqGetInfo unk_10;
};
enum DATASTORE_API_VERSION { DATASTORE_API_VERSION_0, DATASTORE_API_VERSION_1 };
template <DATASTORE_API_VERSION V> class DataStoreApiVersionTraits;
template <class T> class JobDataStoreGetFileServerObject : public t_00240CC4, public Unk_JobListener {
public:
    virtual ~JobDataStoreGetFileServerObject();
    u32 unk_70;
    Unk_Owned* unk_74;
    u8 pad_78[0x20];
    t_0026CF40 unk_98;
    _DDL_DataStoreFileServerObjectInfo unk_110;
};
template <class T> JobDataStoreGetFileServerObject<T>::~JobDataStoreGetFileServerObject() {
    delete unk_74;
}
template class JobDataStoreGetFileServerObject<DataStoreApiVersionTraits<DATASTORE_API_VERSION_1> >;
}
}
