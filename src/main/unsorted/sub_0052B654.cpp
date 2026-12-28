// file: src/main/unsorted/_ZN2nn3fnd15ExpHeapTemplateINS_2os10LockPolicy6NoLockEED0Ev__0x0052B654.cpp
// Class names are from the game's type information; other names are guesses.
extern "C" void sub_001608E0(void*);
class t_0014643C {
public:
    virtual ~t_0014643C();
};
namespace nn {
namespace fnd {
class ExpHeapBase : public ::t_0014643C {
public:
    virtual ~ExpHeapBase() {
        sub_001608E0(this);
    }
};
}  // namespace fnd
}  // namespace nn
namespace nn {
namespace os {
class CriticalSection;
class LockPolicy {
public:
    class NoLock;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace fnd {
template <class T>
class ExpHeapTemplate : public ExpHeapBase {
public:
    virtual ~ExpHeapTemplate();
};
template <class T>
ExpHeapTemplate<T>::~ExpHeapTemplate() {
}
//! 0x0052B654 _ZN2nn3fnd15ExpHeapTemplateINS_2os10LockPolicy6NoLockEED0Ev set=fpreg
template class ExpHeapTemplate< ::nn::os::LockPolicy::NoLock>;
}  // namespace fnd
}  // namespace nn
