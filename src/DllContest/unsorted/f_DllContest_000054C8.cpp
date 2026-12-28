// file: src/main/unsorted/f_DllContest_000054C8__DllContest_0x000054C8.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! DllContest:0x000054C8 f_DllContest_000054C8
class Unk_Scene {
public:
    typedef void (Unk_Scene::*Unk_Step)();
    bool Run();
    u8 unk_0[0xC];
    u8 m_step;
};
extern "C" const Unk_Scene::Unk_Step data_DllContest_00019F24[];
extern "C" bool f_DllContest_000054C8(Unk_Scene* self) {
    (self->*data_DllContest_00019F24[self->m_step])();
    return true;
}
