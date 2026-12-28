// file: src/main/unsorted/f_DllKawaigariArrange_000077AC__DllKawaigariArrange_0x000077AC.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllKawaigariArrange:0x000077AC f_DllKawaigariArrange_000077AC
struct Unk_ArrangeSave {
    u8 unk_0[8];
    u8 unk_8[0x14F68];
    u8 unk_14F70[4];
};
struct Unk_ArrangeGame {
    Unk_ArrangeSave* m_save;
    u8 unk_4[0x1E4];
    void* unk_1E8;
};
struct Unk_ArrangeManager {
    u8 unk_0[0x1C];
    Unk_ArrangeGame* m_game;
};
struct Unk_ArrangeParam {
    u8 unk_0[0x14];
    Unk_ArrangeManager* m_manager;
};
struct Unk_ArrangeWork {
    u32 unk_0;
    Unk_ArrangeManager* m_manager;
    u32 m_first;
    u32 m_second;
    void* unk_10;
    void* unk_14;
    void* unk_18;
};
struct Unk_ArrangeProc {
    u8 unk_0[0x24];
    Unk_ArrangeWork* m_work;
};
extern "C" u32 f_DllKawaigariArrange_00000618(Unk_ArrangeManager* manager);
extern "C" u32 f_DllKawaigariArrange_00000620(Unk_ArrangeManager* manager);
static void Setup(Unk_ArrangeWork* work, Unk_ArrangeManager* manager) {
    work->m_manager = manager;
    work->m_first = f_DllKawaigariArrange_00000618(work->m_manager);
    work->m_second = f_DllKawaigariArrange_00000620(work->m_manager);
    Unk_ArrangeGame* game = work->m_manager->m_game;
    work->unk_10 = game->m_save->unk_14F70;
    work->unk_14 = game->m_save->unk_8;
    work->unk_18 = game->unk_1E8;
}
extern "C" u32 f_DllKawaigariArrange_000077AC(Unk_ArrangeProc* self, Unk_ArrangeParam* param) {
    Setup(self->m_work, param->m_manager);
    return 1;
}
