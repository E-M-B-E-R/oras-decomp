// file: src/main/unsorted/_ZN3app8pokelist10StaticWorkD1Ev__DllPokeList_0x000024DC.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPokeList:0x000024DC _ZN3app8pokelist10StaticWorkD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace app { namespace pokelist {
class StaticWork {
public:
    virtual ~StaticWork();
    void Release() {
        if (m_work) {
            delete m_work;
            m_work = 0;
        }
    }
    u8 pad_4[0x64];
    Unk_Owned* m_work;
};
StaticWork::~StaticWork() { Release(); }
} }
