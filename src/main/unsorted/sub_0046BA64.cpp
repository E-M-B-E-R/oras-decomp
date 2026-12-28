// file: src/main/unsorted/_ZN9poke_tool12RemaindSkillD1Ev__0x0046BA64.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0046BA64 _ZN9poke_tool12RemaindSkillD1Ev
extern "C" void* sub_003B0BA4(void* data);
extern "C" void sub_002FFAAC(void* memory);
namespace poke_tool {
class RemaindSkill {
public:
    virtual ~RemaindSkill();
    u8 pad_4[0x204];
    void* m_data;
};
RemaindSkill::~RemaindSkill() {
    if (m_data != 0) {
        sub_002FFAAC(sub_003B0BA4(m_data));
        m_data = 0;
    }
}
}
