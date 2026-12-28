// file: src/main/unsorted/_ZN9poke_tool12RemaindSkillD0Ev__0x0046BA28.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0046BA28 _ZN9poke_tool12RemaindSkillD0Ev
class t_003B0BA4 {
public:
    ~t_003B0BA4();
};
extern "C" void sub_002FFAAC(void* ptr);
inline void operator delete(void* ptr) { sub_002FFAAC(ptr); }
namespace poke_tool {
class RemaindSkill {
public:
    virtual ~RemaindSkill();
    u8 pad_4[0x204];
    t_003B0BA4* m_work;
};
RemaindSkill::~RemaindSkill() {
    if (m_work != 0) {
        delete m_work;
        m_work = 0;
    }
}
}
