// file: src/main/unsorted/_ZN3app17battle_video_save10ParentViewD1Ev__DllBattleVideoSave_0x00000AF0.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllBattleVideoSave:0x00000AF0 _ZN3app17battle_video_save10ParentViewD1Ev
class t_DllBattleVideoSave_000002C8 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllBattleVideoSave_000002C8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
extern "C" {
void f_DllBattleVideoSave_000002A8(void*);
void f_DllBattleVideoSave_000002B0(void*);
void f_DllBattleVideoSave_000002B8(void*);
void f_DllBattleVideoSave_000002C0(void*);
}
namespace app { namespace battle_video_save {
class ParentView : public ::t_DllBattleVideoSave_000002C8 {
public:
    virtual ~ParentView();
    ::Unk_Owned* m_74;
    u8 pad_78[0x28];
    ::Unk_Owned* m_A0;
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
ParentView::~ParentView() {
    SafeDelete(m_A0);
    f_DllBattleVideoSave_000002A8(m_74);
    f_DllBattleVideoSave_000002B0(m_74);
    SafeDelete(m_74);
    f_DllBattleVideoSave_000002B8(this);
    f_DllBattleVideoSave_000002C0(this);
}
} }
