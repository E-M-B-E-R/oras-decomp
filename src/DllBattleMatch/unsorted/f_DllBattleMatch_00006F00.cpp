// file: src/main/unsorted/_ZN6netapp12battle_match4proc11ProcRanking3vf2Ev__DllBattleMatch_0x00006F00.cpp
#include "types.h"
// field names are guesses
struct Unk_RankViews {
    u8 pad0[0xa8]; void* upper; u8 padac[0x10]; void* lower; u8 padc0[4];
    u8 upperOpen; u8 lowerOpen; u8 padc6[6]; void* cursor; u8 busy;
};
struct Unk_RankRoot { u8* base; };
struct Unk_RankOwner { u8 pad[0x1c]; Unk_RankRoot* root; };
extern "C" {
void f_DllBattleMatch_000005F4(Unk_RankViews*, void*);
void f_DllBattleMatch_000001BC(u32, u32, u32);
void f_DllBattleMatch_000005CC(void*, bool);
unsigned long long f_DllBattleMatch_00000584(void*);
void* f_DllBattleMatch_000006C4();
u32 f_DllBattleMatch_0000079C(void*);
void* f_DllBattleMatch_000001E4(u32, void*);
void* f_DllBattleMatch_000007A4(void*);
void f_DllBattleMatch_000007AC(void*, void*);
bool f_DllBattleMatch_000007B4(void*, u32);
u32 f_DllBattleMatch_000007BC(void*);
void f_DllBattleMatch_0000ED14(void*, u32);
}
namespace netapp { namespace battle_match { namespace proc {
class ProcRanking {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    Unk_RankOwner* m_owner; u32 m_8; void* m_heap; u32 m_10; Unk_RankViews* m_views; void* m_net; u8* m_mode;
    u8 pad20[0x18]; u32 m_step; u8 pad3c[0xd]; u8 m_kind; u8 pad4a[0xa];
    u32 m_listener; void* m_upper; void* m_lower; u32 m_result; u32 m_64; unsigned long long m_id; u32 m_data; void* m_client;
};
}}}
//! DllBattleMatch:0x00006F00 _ZN6netapp12battle_match4proc11ProcRanking3vf2Ev set=fpreg
namespace netapp { namespace battle_match { namespace proc {
u32 ProcRanking::vf2() {
    Unk_RankViews* v;
    {
        v = m_views;
        if (!v->upperOpen) f_DllBattleMatch_000005F4(v, v->upper);
        v->upperOpen = true;
    }
    {
        v = m_views;
        if (!v->lowerOpen) f_DllBattleMatch_000005F4(v, v->lower);
        v->lowerOpen = true;
    }
    m_upper = m_views->upper;
    m_lower = m_views->lower;
    switch (m_kind) {
    case 0x1b:
        if (*m_mode == 3) {
            f_DllBattleMatch_0000ED14(m_upper, 0x6c);
            m_result = 5;
        } else {
            f_DllBattleMatch_0000ED14(m_upper, 0x15);
            m_result = 0;
        }
        break;
    case 0x1c:
        f_DllBattleMatch_0000ED14(m_upper, 0x16);
        m_result = 1;
        break;
    case 0xf:
        f_DllBattleMatch_0000ED14(m_upper, 0x15);
        m_result = 2;
        break;
    case 0x15:
        f_DllBattleMatch_0000ED14(m_upper, 0x15);
        m_result = 3;
        break;
    case 0xe:
        f_DllBattleMatch_0000ED14(m_upper, 0x54);
        m_result = 4;
        break;
    case 0x13:
        f_DllBattleMatch_0000ED14(m_upper, 0x6c);
        m_result = 6;
        break;
    default:
        f_DllBattleMatch_000001BC(0, 0, 0);
        break;
    }
    v = m_views;
    v->busy = true;
    f_DllBattleMatch_000005CC(v->cursor, true);
    if (m_net != 0) {
        m_id = f_DllBattleMatch_00000584(m_owner->root->base + 0x129a0);
        u32 sub = f_DllBattleMatch_0000079C(f_DllBattleMatch_000006C4());
        void* memory = f_DllBattleMatch_000001E4(0x34, m_heap);
        m_client = memory != 0 ? f_DllBattleMatch_000007A4(memory) : 0;
        f_DllBattleMatch_000007AC(m_client, &m_listener);
        if (!f_DllBattleMatch_000007B4(m_client, sub)) {
            m_step = 0xc;
        }
        m_data = f_DllBattleMatch_000007BC(m_net);
    }
    return 1;
}
}}}
