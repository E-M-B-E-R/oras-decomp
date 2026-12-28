// file: src/main/unsorted/_ZN5actor20SparringMissileActorD0Ev__DllSparring_0x00016740.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllSparring:0x00016740 _ZN5actor20SparringMissileActorD0Ev set=fpreg
namespace actor {
class ActorBase {
public:
    virtual ~ActorBase() { delete m_C; }
    u8 pad_4[8];
    Unk_Owned* m_C;
};
class SparringMissileActor : public ActorBase {
public:
    virtual ~SparringMissileActor();
    u8 pad_10[0x94];
    Unk_Owned* m_A4;
};
SparringMissileActor::~SparringMissileActor() {
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    if (m_A4 != 0) {
        delete m_A4;
        m_A4 = 0;
    }
}
}
