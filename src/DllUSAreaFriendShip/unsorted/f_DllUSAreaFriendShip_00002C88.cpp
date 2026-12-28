// file: src/main/unsorted/f_DllUSAreaFriendShip_00002C88__DllUSAreaFriendShip_0x00002C88.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllUSAreaFriendShip:0x00002C88 f_DllUSAreaFriendShip_00002C88 set=fpreg
#include "Unk_Vector3.h"
struct Unk_WaitModel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetVisible(u32 on); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual u32 IsEnd(u32 at);
};
struct Unk_WaitEntry {
    Unk_WaitModel* unk_0;
    void* unk_4[13];
};
struct Unk_WaitSetup {
    u32 unk_0;
    s32 unk_4;
    u8 pad_8[0xc];
    Vec3 unk_14;
};
struct Unk_WaitPlayer {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x10];
    u32 unk_20;
};
struct Unk_WaitCharacter {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Start(u32 motion, u32 a2);
    Unk_WaitEntry* unk_4;
    void* unk_8;
    u8 pad_C[0xc];
    void* unk_18;
    Unk_WaitSetup* unk_1C;
    u32 unk_20;
    u8 pad_24[0x1d];
    u8 unk_41;
    u8 pad_42[2];
    f32 unk_44;
    f32 unk_48;
    f32 unk_4C;
};
extern "C" {
void f_DllUSAreaFriendShip_00001CD0(Unk_WaitCharacter* self);
void f_DllUSAreaFriendShip_000001D8(void* sound, u32 id);
Unk_WaitPlayer* f_DllUSAreaFriendShip_000002A8(void* field);
void f_DllUSAreaFriendShip_000002B0(void* mover, Vec3* place);
u32 f_DllUSAreaFriendShip_000002B8(Unk_WaitPlayer* player);
void f_DllUSAreaFriendShip_00001DBC(Unk_WaitCharacter* self);
f32 __sqrtf(f32 x);
}
static inline f32 Distance(const Vec3& a, const Vec3& b) {
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    f32 square = x * x + y * y + z * z;
    return __sqrtf(square);
}
static bool HasAll(u32 flags, u32 mask) {
    u32 missing = mask & ~flags;
    return missing == 0;
}
extern "C" void f_DllUSAreaFriendShip_00002C88(Unk_WaitCharacter* self) {
    if (self->unk_20 == 0 || !(self->unk_20 & 1)) {
        return;
    }
    if (self->unk_20 & 4) {
        return;
    }
    f_DllUSAreaFriendShip_00001CD0(self);
    if (self->unk_20 & 2) {
        u8 done = 0;
        for (s32 i = 0; i < self->unk_1C->unk_4; ++i) {
            if (self->unk_4[i].unk_0 == 0) {
                ++done;
            } else if (self->unk_4[i].unk_0->IsEnd(0)) {
                ++done;
                self->unk_4[i].unk_0->SetVisible(0);
            }
        }
        if (self->unk_1C->unk_4 == done) {
            self->unk_20 |= 4;
            f_DllUSAreaFriendShip_000001D8(self->unk_18, self->unk_41);
        }
        return;
    }
    Unk_WaitPlayer* player = f_DllUSAreaFriendShip_000002A8(self->unk_8);
    if (player->unk_C != 0) {
        Vec3 place;
        f_DllUSAreaFriendShip_000002B0(player->unk_C, &place);
        f32 distance = Distance(self->unk_1C->unk_14, place);
        f32 reach = 0.0f;
        switch (f_DllUSAreaFriendShip_000002B8(player)) {
        case 1:
            reach = self->unk_4C + 9.0f;
            break;
        case 2:
            if (HasAll(player->unk_20, 0x20)) {
                reach = self->unk_44 + 9.0f;
            } else {
                reach = self->unk_48 + 9.0f;
            }
            break;
        }
        if (distance < reach) {
            f_DllUSAreaFriendShip_00001DBC(self);
            self->Start(0, 0);
        }
    }
}
