// file: src/main/unsorted/f_DllPorocCase_00002E78__DllPorocCase_0x00002E78.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! DllPorocCase:0x00002E78 f_DllPorocCase_00002E78
class t_DllPorocCase_0000055C { public: ~t_DllPorocCase_0000055C(); u32 unk_0; };
class t_DllPorocCase_00000564 { public: ~t_DllPorocCase_00000564(); u32 unk_0; };
class Unk_System {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Release();
};
struct Unk_Case {
    u8 pad_0[0x94];
    Unk_System* unk_94;
    t_DllPorocCase_0000055C* unk_98;
    u8 pad_9C[0x28];
    t_DllPorocCase_00000564* unk_C4;
    u32 unk_C8;
    t_DllPorocCase_0000055C* unk_CC;
};
extern "C" void f_DllPorocCase_000001FC(Unk_System* system);
extern "C" void f_DllPorocCase_00002E78(Unk_Case* self) {
    if (self->unk_94 != 0) {
        f_DllPorocCase_000001FC(self->unk_94);
    }
    if (self->unk_CC != 0) {
        delete self->unk_CC;
        self->unk_CC = 0;
    }
    if (self->unk_C4 != 0) {
        delete self->unk_C4;
        self->unk_C4 = 0;
    }
    if (self->unk_94 != 0) {
        self->unk_94->Release();
        self->unk_94 = 0;
    }
    if (self->unk_98 != 0) {
        delete self->unk_98;
        self->unk_98 = 0;
    }
}
