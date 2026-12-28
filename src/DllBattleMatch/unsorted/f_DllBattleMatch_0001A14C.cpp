// file: src/main/unsorted/_ZThn84_N6netapp12battle_match4proc12ProcGamesync7Handle1EjjPK9Unk_Entry__DllBattleMatch_0x0001A14C.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
};

//! DllBattleMatch:0x0001A14C _ZThn84_N6netapp12battle_match4proc12ProcGamesync7Handle1EjjPK9Unk_Entry set=fpreg
extern "C" u32 f_DllBattleMatch_00000894(void* record, u32 a1, u32 a2);
extern "C" Unk_Game* f_DllBattleMatch_0000080C();
extern "C" void f_DllBattleMatch_0000089C(void* record);
extern "C" void f_DllBattleMatch_000008A4(void* manager);
namespace netapp {
namespace battle_match {
namespace proc {
class Unk_SyncBase {
public:
    virtual void Vf0();
    Unk_Game* unk_4;
    u8 pad_8[0x4c];
};
class Unk_SyncListener {
public:
    virtual void Handle0();
    virtual void Handle1(u32, u32 count, const Unk_Entry* entries);
};
class ProcGamesync : public Unk_SyncBase, public Unk_SyncListener {
public:
    virtual void Handle1(u32, u32 count, const Unk_Entry* entries);
    u8 pad_58[8];
    u8 unk_60;
    u8 pad_61[0x1b];
    void* unk_7C;
    u8 pad_80[0xc];
    u32 unk_8C;
};
void ProcGamesync::Handle1(u32, u32 count, const Unk_Entry* entries) {
    unk_8C = count;
    if (count != 0) {
        void* record = &unk_4->unk_1C->unk_0->unk_1FDE0;
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattleMatch_00000894(record, entries[i].unk_0, entries[i].unk_2) == 0) {
                unk_8C--;
            }
        }
    }
    f_DllBattleMatch_0000089C(&f_DllBattleMatch_0000080C()->unk_1C->unk_0->unk_1FDE0);
    f_DllBattleMatch_000008A4(unk_7C);
    unk_60 = 1;
}
}
}
}
