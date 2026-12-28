// file: src/main/unsorted/f_DllContestOhirome_000021EC__DllContestOhirome_0x000021EC.cpp
// The same code as DllContest:0x000054C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllContestOhirome:0x000021EC f_DllContestOhirome_000021EC
class Unk_Scene {
public:
    typedef void (Unk_Scene::*Unk_Step)();
    bool Run();
    u8 unk_0[0xC];
    u8 m_step;
};
extern "C" const Unk_Scene::Unk_Step data_DllContestOhirome_00005658[];
extern "C" bool f_DllContestOhirome_000021EC(Unk_Scene* self) {
    (self->*data_DllContestOhirome_00005658[self->m_step])();
    return true;
}
