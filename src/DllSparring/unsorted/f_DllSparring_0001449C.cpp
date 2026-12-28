// file: src/main/unsorted/_ZN5actor19SparringEffectActorD0Ev__DllSparring_0x0001449C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
namespace actor {
class ActorBase {
public:
    u8 pad_4[0x8];
    ::Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~ActorBase() {
        delete m_C;
    }
};
}  // namespace actor
namespace actor {
class SparringEffectActor : public ::actor::ActorBase {
public:
    virtual ~SparringEffectActor();
};
}  // namespace actor
namespace actor {
//! DllSparring:0x0001449C _ZN5actor19SparringEffectActorD0Ev
SparringEffectActor::~SparringEffectActor() {
}
}  // namespace actor
