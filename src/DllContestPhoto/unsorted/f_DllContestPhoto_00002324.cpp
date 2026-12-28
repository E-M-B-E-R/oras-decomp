// file: src/main/unsorted/_ZN7contest9PhotoProcD0Ev__DllContestPhoto_0x00002324.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllContestPhoto:0x00002324 _ZN7contest9PhotoProcD0Ev
class t_DllContestPhoto_00000750 {  // the heap of app::util
public:
    ~t_DllContestPhoto_00000750();
    u32 unk_0[6];
};
extern "C" void f_DllContestPhoto_000003A8(void* memory);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllContestPhoto_000003A8(unk_14);
            unk_14 = 0;
        }
    }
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
    u8 pad_4[0x10];
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}
class Unk_PhotoListener {
public:
    virtual void Handle0();
    u32 unk_4[3];
};
namespace contest {
class PhotoProc : public gfl::proc::BaseProcess, public Unk_PhotoListener {
public:
    virtual ~PhotoProc();
    t_DllContestPhoto_00000750 unk_30;
};
PhotoProc::~PhotoProc() {
}
}
