// file: src/main/unsorted/_ZThn36_N6netapp8gamesync12GameSyncProc7Handle1EjjPK9Unk_Entry__DllGameSync_0x00003D68.cpp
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

//! DllGameSync:0x00003D68 _ZThn36_N6netapp8gamesync12GameSyncProc7Handle1EjjPK9Unk_Entry set=fpreg
extern "C" u32 f_DllGameSync_00000358(void* record, u32 a1, u32 a2);
extern "C" Unk_Game* f_DllGameSync_00000238();
extern "C" void f_DllGameSync_00000360(void* record);
extern "C" void f_DllGameSync_00000368(void* manager);
namespace netapp {
namespace gamesync {
class Unk_SyncBase {
public:
    virtual void Vf0();
    u8 pad_4[0x20];
};
class Unk_SyncListener {
public:
    virtual void Handle0();
    virtual void Handle1(u32, u32 count, const Unk_Entry* entries);
};
class GameSyncProc : public Unk_SyncBase, public Unk_SyncListener {
public:
    virtual void Handle1(u32, u32 count, const Unk_Entry* entries);
    u8 pad_28[0xdc];
    u8 unk_104;
    u8 pad_105[3];
    u32 unk_108;
    u8 pad_10C[8];
    void* unk_114;
};
void GameSyncProc::Handle1(u32, u32 count, const Unk_Entry* entries) {
    unk_108 = count;
    if (count != 0) {
        void* record = &f_DllGameSync_00000238()->unk_1C->unk_0->unk_1FDE0;
        for (u8 i = 0; i < count; i++) {
            if (f_DllGameSync_00000358(record, entries[i].unk_0, entries[i].unk_2) == 0) {
                unk_108--;
            }
        }
    }
    f_DllGameSync_00000360(&f_DllGameSync_00000238()->unk_1C->unk_0->unk_1FDE0);
    f_DllGameSync_00000368(unk_114);
    unk_104 = 1;
}
}
}
