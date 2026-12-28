// file: src/main/unsorted/_ZN3app8pokelist10StaticWorkD0Ev__DllPokeList_0x0000249C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPokeList:0x0000249C _ZN3app8pokelist10StaticWorkD0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace app { namespace pokelist {
class StaticWork {
public:
    virtual ~StaticWork();
    void Release() {
        if (m_work) {
            delete m_work;
            Unk_Owned* none = 0;
            m_work = none;
        }
    }
    u8 pad_4[0x64];
    Unk_Owned* m_work;
};
StaticWork::~StaticWork() {
    StaticWork* self = this;
    self->Release();
}
} }
