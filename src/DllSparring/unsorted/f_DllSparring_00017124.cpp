// file: src/main/unsorted/_ZN5actor9ActorBaseD0Ev__DllSparring_0x00017124.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
namespace actor {
class ActorBase {
public:
    u8 pad_4[0x8];
    ::Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~ActorBase();
};
}  // namespace actor
namespace actor {
//! DllSparring:0x00017124 _ZN5actor9ActorBaseD0Ev set=fpreg
ActorBase::~ActorBase() {
    delete m_C;
}
}  // namespace actor
