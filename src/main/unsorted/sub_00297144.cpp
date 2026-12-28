// file: src/main/unsorted/_ZN2nn3nex29JobDataStoreCheckNotificationD1Ev__0x00297144.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x00297144 _ZN2nn3nex29JobDataStoreCheckNotificationD1Ev
extern "C" void sub_00160F18(void* memory);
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
class _DDL_DataStoreReqGetNotificationUrlInfo {
public:
    virtual ~_DDL_DataStoreReqGetNotificationUrlInfo() {}
    t_0018627C unk_4;
    t_0018627C unk_C;
    t_0018627C unk_14;
    Unk_Buffer unk_1C;
    u32 unk_20[2];
};
class JobDataStoreCheckNotification : public t_00240CC4, public Unk_JobListener {
public:
    virtual ~JobDataStoreCheckNotification();
    u32 unk_70;
    Unk_Owned* unk_74;
    u32 unk_78;
    t_0018627C unk_7C;
    u8 pad_84[0xC];
    t_0026CF40 unk_90;
    u8 pad_108[0x1C];
    _DDL_DataStoreReqGetNotificationUrlInfo unk_124;
    Unk_Buffer unk_14C;
};
JobDataStoreCheckNotification::~JobDataStoreCheckNotification() {
    delete unk_74;
}
}
}
