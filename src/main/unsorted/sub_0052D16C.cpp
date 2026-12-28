// file: src/main/unsorted/_ZN2nn3nex13MethodCallJobINS0_12CallRegisterENS0_8DOHandleENS0_3JobEED0Ev__0x0052D16C.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class Job : public ::nn::nex::RootObject {
public:
    virtual ~Job();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class CallRegister;
class DOHandle;
template <class T, class A, class B>
class MethodCallJob : public B {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~MethodCallJob();
};
template <class T, class A, class B>
MethodCallJob<T, A, B>::~MethodCallJob() {
}
//! 0x0052D16C _ZN2nn3nex13MethodCallJobINS0_12CallRegisterENS0_8DOHandleENS0_3JobEED0Ev
template class MethodCallJob<CallRegister, DOHandle, Job>;
}  // namespace nex
}  // namespace nn
