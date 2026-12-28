// file: src/main/unsorted/_ZThn116_N3app12hologrammail12HologramView7Handle1Ejjjj__DllHologramMail_0x0000C93C.cpp
#include "types.h"
// app::hologrammail::HologramView is the game's name; every other name and the fields are guesses.
struct Unk_MailItem {
    u8 pad_0[0x8];
    u8 m_id;
};

struct Unk_MailItems {
    Unk_MailItem* Find(u32 id) const {
        Unk_MailItem* item;
        u32 i = 0;
        while (i < m_count) {
            if (m_items[i]->m_id == id) {
                item = m_items[i];
                return item;
            }
            i++;
        }
        item = 0;
        return item;
    }

    u8 pad_0[0xC];
    Unk_MailItem* m_items[4];
    u32 m_count;
};


extern "C" {
void f_DllHologramMail_00007B18(Unk_MailItem* item, u32 motion);
bool f_DllHologramMail_000060F0(Unk_MailItem* item);
void f_DllHologramMail_00000388(u32 a0, u32 a1, u32 a2, u32 a3);
}
namespace app {
namespace hologrammail {
class Unk_HologramViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_HologramViewListener {
public:
    virtual bool Handle0(u32 a1);
    virtual bool Handle1(u32 a, u32 b, u32 c, u32 d);
};
class HologramView : public Unk_HologramViewBase, public Unk_HologramViewListener {
public:
    virtual bool Handle0(u32 a1);
    virtual bool Handle1(u32 a, u32 b, u32 c, u32 d);
    u8 pad_78[0x14];
    Unk_MailItems* m_items;
    u8 pad_90[8];
    u32 m_step;
    u8 pad_9C[0x20];
    bool unk_BC;
};
}
}
//! DllHologramMail:0x0000C93C _ZThn116_N3app12hologrammail12HologramView7Handle1Ejjjj set=fpreg
namespace app {
namespace hologrammail {
bool HologramView::Handle1(u32 a, u32 b, u32 c, u32 d) {
    HologramView* me = this;
    Unk_MailItem* items[4] = {0, 0, 0, 0};
    items[0] = me->m_items->Find(a);
    items[1] = me->m_items->Find(b);
    items[2] = me->m_items->Find(c);
    items[3] = me->m_items->Find(d);
    switch (m_step) {
    case 0:
        unk_BC = true;
        m_step = 1;
        break;
    case 1:
        for (s32 i = 0; i < 4; i++) {
            if (items[i] != 0) {
                f_DllHologramMail_00007B18(items[i], 1);
            }
        }
        f_DllHologramMail_00000388(0x60035, 0, 0xFFFFFFFF, 0);
        m_step = 2;
        break;
    case 2: {
        bool done = true;
        for (s32 i = 0; i < 4; i++) {
            if (items[i] != 0 && !f_DllHologramMail_000060F0(items[i])) {
                done = false;
            }
        }
        if (done) {
            for (s32 i = 0; i < 4; i++) {
                if (items[i] != 0) {
                    f_DllHologramMail_00007B18(items[i], 10);
                }
            }
            m_step = 3;
        }
        break;
    }
    case 3:
        m_step = 0;
        return true;
    }
    return false;
}
}
}
