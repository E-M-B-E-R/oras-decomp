// file: src/main/unsorted/_ZN5actor9ActorBase11SetVector23EPK4Vec3__DllSparring_0x000170E8.cpp
// Class names are from the game's type information; other names are guesses.
#include "Vec3.h"
#include "types.h"

namespace actor {
class ActorBase {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual void Vf21();
    virtual void Vf22();
    virtual void SetVector23(const Vec3* v);
    u8 pad_4[0x30];
    Vec3 m_34;
};
}  // namespace actor
namespace actor {
//! DllSparring:0x000170E8 _ZN5actor9ActorBase11SetVector23EPK4Vec3
void ActorBase::SetVector23(const Vec3* v) {
    m_34 = *v;
}
}  // namespace actor
