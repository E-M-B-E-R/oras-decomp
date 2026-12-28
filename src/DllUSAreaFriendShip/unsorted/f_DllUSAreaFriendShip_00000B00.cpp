// file: src/main/unsorted/f_DllUSAreaFriendShip_00000B00__DllUSAreaFriendShip_0x00000B00.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllUSAreaFriendShip:0x00000B00 f_DllUSAreaFriendShip_00000B00 set=fpreg
struct Unk_DemoModel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetVisible(u32 on); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void SetFrame(u32 at, f32 frame); virtual void v52(); virtual void SetSpeed(u32 at, f32 speed);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual u32 IsEnd(u32 at); virtual void v62(); virtual void v63(); virtual void SetLoop(u32 at, u32 on); virtual void v65();
    virtual void SetMotion(void* heap, void* motion, u32 a3, u32 a4, s32 a5, u32 a6);
};
struct Unk_DemoEntry {
    Unk_DemoModel* unk_0;
    void* unk_4[3];
    void* unk_10[10];
};
struct Unk_DemoRow {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x14];
};
struct Unk_DemoSetup {
    u32 unk_0;
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
    const Unk_DemoRow* unk_10;
};
struct Unk_DemoCharacter {
    u32 unk_0;
    Unk_DemoEntry* unk_4;
    u8 pad_8[0xc];
    void* unk_14;
    u32 unk_18;
    Unk_DemoSetup* unk_1C;
    u32 unk_20;
};
extern "C" u32 f_DllUSAreaFriendShip_000001D0(u32 a0, u32 a1, f32 a2);
static inline bool IsNight() {
    u32 zone = f_DllUSAreaFriendShip_000001D0(0, 1, 100.0f);
    return zone == 3 || zone == 4 || zone == 9;
}
extern "C" void f_DllUSAreaFriendShip_00000B00(Unk_DemoCharacter* self, u32 motion) {
    if (self->unk_20 == 0 || !(self->unk_20 & 1)) {
        return;
    }
    if (self->unk_20 & 4) {
        return;
    }
    if (self->unk_20 & 2) {
        return;
    }
    if (self->unk_4 == 0) {
        return;
    }
    if (self->unk_1C != 0 && self->unk_1C->unk_10 != 0) {
        for (s32 i = 0; i < self->unk_1C->unk_4; ++i) {
            if (self->unk_4[i].unk_0 != 0) {
                const Unk_DemoSetup* setup = self->unk_1C;
                if (setup->unk_10[i].unk_4 <= motion) {
                    continue;
                }
                if (IsNight()) {
                    self->unk_4[i].unk_0->SetMotion(self->unk_14, self->unk_4[i].unk_10[motion], 0, 0, -2, 0);
                } else {
                    self->unk_4[i].unk_0->SetMotion(self->unk_14, self->unk_4[i].unk_4[motion], 0, 0, -2, 0);
                }
                self->unk_4[i].unk_0->SetFrame(0, 0.0f);
                self->unk_4[i].unk_0->SetSpeed(0, 1.0f);
                self->unk_4[i].unk_0->SetLoop(0, 0);
                self->unk_4[i].unk_0->SetVisible(1);
            }
        }
    }
    self->unk_20 = (self->unk_20 & ~4) | 2;
}
