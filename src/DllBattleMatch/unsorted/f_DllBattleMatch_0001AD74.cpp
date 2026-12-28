// file: src/main/unsorted/_ZThn84_N6netapp12battle_match4proc20ProcBattleBoxCompare8Handle12Ejj__DllBattleMatch_0x0001AD74.cpp
#include "types.h"

// The processes of the battle matching: each handles one step of finding, checking or leaving a
// match. The class names are from the game's type information; every other name is a guess.

struct Unk_MatchViews {
    u8 pad_0[0xA8];
    void* unk_A8;
    u8 pad_AC[8];
    void* unk_B4;
    u8 pad_B8[4];
    void* unk_BC;
    u8 pad_C0[4];
    u8 unk_C4;
    u8 unk_C5;
    u8 pad_C6[6];
    void* m_back;
    u8 m_backShown;

    inline void OpenA();
    inline void CloseA();
    inline void CloseB();
    inline void CloseC();
    inline void ShowBack(bool shown);
};

struct Unk_MatchGame {
    u8 pad_0[0x1C];
    u8** m_save;
};

struct Unk_MatchSetup {
    u8 pad_0[0xC];
    u8 unk_C;
    u8 pad_D[0x30];
    u8 unk_3D;
};

struct Unk_MatchState {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 pad_3[9];
    u8 unk_C;
    u8 pad_D[3];
    u32 unk_10;
    u8 unk_14;
    u8 pad_15[0x14];
    u8 unk_29;
    u8 pad_2A[6];
    unsigned long long unk_30;
};

struct Unk_MatchNode {
    Unk_MatchNode* m_next;
    Unk_MatchNode* m_previous;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_MatchList {
    u8 pad_0[0x10];
    Unk_MatchNode* m_end;
    u32 m_count;
};

class Unk_Proc {
public:
    virtual void Vf0();

    Unk_MatchGame* m_game;
    u8 pad_8[4];
    void* m_heap;
    u8 pad_10[4];
    Unk_MatchViews* m_views;
    Unk_MatchSetup* m_setup;
    Unk_MatchState* unk_1C;
    u8 pad_20[0x18];
    u32 m_state;
    bool m_done;
    u8 pad_3D[0xB];
    u8 m_result;
    u8 m_last;
    u8 m_next;
    u8 pad_4B[9];

    void SetResult(u8 result) {
        if (m_result == 0) {
            m_result = result;
        }
    }
    void Finish(u8 result) {
        SetResult(result);
        m_done = true;
    }
    bool IsDone() { return m_done == true; }
};

void* f_DllBattleMatch_000003DC();
void f_DllBattleMatch_0000088C(void* a, u32 b);
void f_DllBattleMatch_00000BB4(void* a);


//! DllBattleMatch:0x0001AD74 _ZThn84_N6netapp12battle_match4proc20ProcBattleBoxCompare8Handle12Ejj set=fpreg
namespace netapp {
namespace battle_match {
namespace proc {
class Unk_CompareListenerA {
public:
    virtual void A0();
    virtual void A1();
    virtual void A2();
    virtual void A3();
    virtual void A4();
    virtual void A5();
    virtual void A6();
    virtual void A7();
    virtual void A8();
    virtual void A9();
    virtual void A10();
    virtual void A11();
    virtual void Handle12(u32 a, u32 b);
    virtual void OnError(u32 a, u32 b, u32 error);
};
class ProcBattleBoxCompare : public Unk_Proc, public Unk_CompareListenerA {
public:
    virtual void Handle12(u32 a, u32 b);

    void* m_view;
};
void ProcBattleBoxCompare::Handle12(u32 a, u32 b) {
    f_DllBattleMatch_0000088C(f_DllBattleMatch_000003DC(), b);
    for (s32 i = 0; i < 2; i++) {
        f_DllBattleMatch_00000BB4(m_setup);
    }
    Finish(0x1A);
    m_state = 7;
}
}
}
}
