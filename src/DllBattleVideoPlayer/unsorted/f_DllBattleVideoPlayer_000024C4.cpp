// file: src/main/unsorted/f_DllBattleVideoPlayer_000024C4__DllBattleVideoPlayer_0x000024C4.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
extern "C" void f_DllBattleVideoPlayer_00000340(void* memory);
class t_DllBattleVideoPlayer_000003B0 {  // known by its destructor
public:
    ~t_DllBattleVideoPlayer_000003B0();
    void operator delete(void* memory) { f_DllBattleVideoPlayer_00000340(memory); }
};
struct Unk_VideoParts {
    u8 pad_0[8];
    Unk_Owned* unk_8;
    Unk_Owned* unk_C;
    t_DllBattleVideoPlayer_000003B0* unk_10;
};
struct Unk_VideoProc {
    u8 pad_0[0x24];
    u32 unk_24;
    u8 pad_28[0x4D0];
    Unk_VideoParts* unk_4F8;
};
extern "C" bool f_DllBattleVideoPlayer_00001CAC(Unk_VideoProc* self);
//! DllBattleVideoPlayer:0x000024C4 f_DllBattleVideoPlayer_000024C4
static void DropParts(Unk_VideoParts* parts) {
    if (parts->unk_C != 0) {
        delete parts->unk_C;
        parts->unk_C = 0;
    }
    if (parts->unk_8 != 0) {
        delete parts->unk_8;
        parts->unk_8 = 0;
    }
}
static void DropScene(Unk_VideoParts* parts) {
    if (parts->unk_10 != 0) {
        delete parts->unk_10;
        parts->unk_10 = 0;
    }
}
extern "C" u32 f_DllBattleVideoPlayer_000024C4(Unk_VideoProc* self) {
    DropParts(self->unk_4F8);
    DropScene(self->unk_4F8);
    if (f_DllBattleVideoPlayer_00001CAC(self)) {
        return self->unk_24;
    }
    return 1;
}
