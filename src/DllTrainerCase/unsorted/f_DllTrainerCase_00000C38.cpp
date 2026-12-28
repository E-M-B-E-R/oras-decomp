// file: src/main/unsorted/_ZN3app11trainercase4ProcD1Ev.cpp
#include "types.h"

// The destructor of app::trainercase::Proc, which has a second base at +0x20 (util::Heap).
// The same source also gives the this-adjusting copies at 0x00003B68 and 0x00003B2C.
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllTrainerCase_00000208(void*);
}

namespace gfl {
namespace proc {

class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllTrainerCase_00000208(unk_14);
            unk_14 = 0;
        }
    }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();

    u8 pad_4[0x10];
    void* unk_14;
};

}
}

namespace gamesystem {

class GameProc : public gfl::proc::BaseProcess {
public:
    virtual ~GameProc() {}

    u8 pad_18[8];
};

}

namespace app {
namespace util {

class Heap {
public:
    virtual ~Heap();
};

}
}

namespace app {
namespace trainercase {

class Proc : public gamesystem::GameProc, public util::Heap {
public:
    virtual ~Proc();
};

//! DllTrainerCase:0x00000C38 _ZN3app11trainercase4ProcD1Ev
Proc::~Proc() {
}

}
}
