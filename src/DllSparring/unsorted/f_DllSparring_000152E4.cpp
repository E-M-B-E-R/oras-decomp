// file: src/main/unsorted/_ZN5actor19SparringPlayerActorD0Ev__DllSparring_0x000152E4.cpp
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
class SparringPlayerActor : public ::actor::ActorBase {
public:
    virtual ~SparringPlayerActor();
};
}  // namespace actor
namespace actor {
//! DllSparring:0x000152E4 _ZN5actor19SparringPlayerActorD0Ev
SparringPlayerActor::~SparringPlayerActor() {
}
}  // namespace actor
