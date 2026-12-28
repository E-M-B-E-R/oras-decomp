// file: src/main/unsorted/_ZN3gfl3grp3g3d16AnimationManager3vf2Ev__0x0037F2A8.cpp
//! 0x0037F2A8 _ZN3gfl3grp3g3d16AnimationManager3vf2Ev set=fpreg
#include "types.h"
// The class names are the game's; every other name is a guess.
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_00300BDC(void* array, void (*destructor)());
extern "C" void sub_0037942C();
struct Unk_Animation {
    virtual ~Unk_Animation();
};
namespace gfl { namespace grp { namespace g3d {
class AnimationManager;
} } }
extern "C" void sub_0037DD78(gfl::grp::g3d::AnimationManager* me, u32 kind);
namespace gfl { namespace grp { namespace g3d {
class AnimationManager {
public:
    virtual ~AnimationManager();
    virtual void vf2();
    virtual void vf3();

    u32 m_4;
    u32 m_models;
    void* m_slots;
    u32 m_10;
    s32 m_kinds;
    u32 m_18;
    s32 m_parts;
    void* m_20;
    Unk_Animation**** m_byPart;
    Unk_Animation*** m_byKind;
    void** m_byModel;
};
void AnimationManager::vf2() {
    sub_0037DD78(this, 0);
    if (m_byModel != 0) {
        for (u32 i = 0; i < m_models; i++) {
            sub_002FFAAC(m_byModel[i]);
            m_byModel[i] = 0;
        }
        sub_002FFAAC(m_byModel);
        m_byModel = 0;
    }
    if (m_byKind != 0) {
        for (u32 i = 0; i < m_models; i++) {
            for (s32 k = 0; k < m_kinds; k++) {
                if (m_byKind[i][k] != 0) {
                    delete m_byKind[i][k];
                    m_byKind[i][k] = 0;
                }
            }
            sub_002FFAAC(m_byKind[i]);
            m_byKind[i] = 0;
        }
        sub_002FFAAC(m_byKind);
        m_byKind = 0;
    }
    if (m_byPart != 0) {
        for (u32 i = 0; i < m_models; i++) {
            for (s32 k = 0; k < m_kinds; k++) {
                for (s32 n = 0; n < m_parts; n++) {
                    if (m_byPart[i][k][n] != 0) {
                        delete m_byPart[i][k][n];
                        m_byPart[i][k][n] = 0;
                    }
                }
                sub_002FFAAC(m_byPart[i][k]);
                m_byPart[i][k] = 0;
            }
            sub_002FFAAC(m_byPart[i]);
            m_byPart[i] = 0;
        }
        sub_002FFAAC(m_byPart);
        m_byPart = 0;
    }
    if (m_20 != 0) {
        sub_002FFAAC(m_20);
        m_20 = 0;
    }
    if (m_slots != 0) {
        sub_00300BDC(m_slots, sub_0037942C);
        m_slots = 0;
    }
    m_4 = 0;
    m_models = 0;
    m_10 = 0;
    m_kinds = 0;
    m_18 = 0;
    m_parts = 0;
}
} } }
