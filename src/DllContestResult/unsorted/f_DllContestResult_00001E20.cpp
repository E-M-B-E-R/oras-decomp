// file: src/main/unsorted/f_DllContestResult_00001E20__DllContestResult_0x00001E20.cpp
// The same code as DllContest:0x000054C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllContestResult:0x00001E20 f_DllContestResult_00001E20
class Unk_Scene {
public:
    typedef void (Unk_Scene::*Unk_Step)();
    bool Run();
    u8 unk_0[0xC];
    u8 m_step;
};
extern "C" const Unk_Scene::Unk_Step data_DllContestResult_000066B4[];
extern "C" bool f_DllContestResult_00001E20(Unk_Scene* self) {
    (self->*data_DllContestResult_000066B4[self->m_step])();
    return true;
}
