// file: src/main/unsorted/_ZN6netapp9comm_wait8ViewWorkD0Ev__DllCommWait_0x00000D44.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllCommWait:0x00000D44 _ZN6netapp9comm_wait8ViewWorkD0Ev
extern "C" void f_DllCommWait_000002B0(void*);
extern "C" void f_DllCommWait_000002B8(void*);
class t_DllCommWait_000002C0 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllCommWait_000002C0();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
};
namespace netapp { namespace comm_wait {
class ViewWork : public ::t_DllCommWait_000002C0 {
public:
    virtual ~ViewWork();
};
ViewWork::~ViewWork() {
    f_DllCommWait_000002B0(this);
    f_DllCommWait_000002B8(this);
}
}}
