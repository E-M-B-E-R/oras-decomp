// file: src/main/unsorted/f_DllUSSecretBase_00006460__DllUSSecretBase_0x00006460.cpp
#include "types.h"

// The models of a secret base's goods: what they do when an event reaches them. Names are guesses.

struct Unk_SBSub {
    u32 unk_0[2];
    u16 m_kind;
};

struct Unk_SBEvent {
    void* unk_0;
    Unk_SBSub* m_sub;
    u8 unk_8[7];
    u8 m_flag0F;
};

struct Unk_SBMesh {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void* GetAnime(u32 number);
    virtual void RemoveAnime(u32 number);
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual void StopAnime(u32 number);
    virtual void v59(); virtual void v60(); virtual void v61();
    virtual bool IsAnimeEnd(u32 number);
    virtual bool IsAnimeLoop(u32 number);
};

struct Unk_SBModel {
    void* unk_0;
    u16 m_id;
    u16 unk_6;
    u32 unk_8[15];
    Unk_SBMesh* m_mesh;
    u32 unk_48[3];
};

struct Unk_SBFlagModel : Unk_SBModel {
    u8 unk_54;
    u8 unk_55[7];
    bool m_on;
};

struct Unk_SBSwingModel : Unk_SBModel {
    void* unk_54;
    u8 unk_58[0x84];
    bool m_on;
};

extern "C" {
void f_DllUSSecretBase_00008290(Unk_SBModel*, u32, u32, u32, bool);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
}

//! DllUSSecretBase:0x00006460 f_DllUSSecretBase_00006460 set=fpreg
static inline void Refresh(Unk_SBMesh* mesh, u32 i) {
    mesh->StopAnime(i);
    mesh->RemoveAnime(i);
}
static bool IsTurning(Unk_SBFlagModel* self) {
    switch (self->m_id) {
    case 0xA6:
        return self->unk_54 == 0;
    case 0xA7:
        return self->unk_54 < 3;
    case 0xA8:
        return self->unk_54 < 5;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
}
extern "C" void f_DllUSSecretBase_00006460(Unk_SBFlagModel* self, Unk_SBEvent* ev) {
    if (ev->m_flag0F != 0) {
        self->unk_54 = 0;
    }
    if (IsTurning(self)) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
    } else {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            Refresh(self->m_mesh, i);
        }
    }
}
