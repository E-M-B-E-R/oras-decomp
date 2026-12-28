// file: src/main/unsorted/_ZN5actor9ActorBase11SetVector12EPK4Vec3__DllSparring_0x00016D58.cpp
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
    virtual void SetVector12(const Vec3* v);
    u8 pad_4[0xC];
    Vec3 m_10;
};
}  // namespace actor
namespace actor {
//! DllSparring:0x00016D58 _ZN5actor9ActorBase11SetVector12EPK4Vec3
void ActorBase::SetVector12(const Vec3* v) {
    m_10 = *v;
}
}  // namespace actor
