// file: src/main/unsorted/_ZN6netapp12battle_match11ProcManagerD0Ev__DllBattleMatch_0x00002B18.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace netapp {
namespace battle_match {
class ProcManager {
public:
    u8 pad_4[24];
    ::Unk_Owned* m_1C;  // a guess: its type from the destructor
    virtual ~ProcManager();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x00002B18 _ZN6netapp12battle_match11ProcManagerD0Ev set=fpreg
ProcManager::~ProcManager() {
    if (m_1C) {
        delete m_1C;
        m_1C = 0;
    }
}
}  // namespace battle_match
}  // namespace netapp
