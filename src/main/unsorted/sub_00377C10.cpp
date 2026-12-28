// file: src/main/unsorted/sub_00377C10__0x00377C10.cpp
#include "types.h"

// Computes the matrices of a stereo camera's two eyes (names are guesses).

struct Unk_CameraSetup {
    u8 pad_0[0xB8];
    u32 kind : 8;
    u32 rest : 24;
};

struct Unk_CameraFlags {
    u8 pad_0[8];
    u8 changed;
};

struct Unk_CameraNode {
    u8 pad_0[8];
    Unk_CameraSetup* setup;
    u8 pad_C[0x13C];
    u8 view[0x60];
    u8 projection[0xB8];
    Unk_CameraFlags* flags;
};

extern "C" {
void sub_00315FBC(Unk_CameraNode* node);
u32 sub_0014293C();
void sub_002DC0E0(u32 a, void* leftProjection, void* leftView, void* rightProjection, void* rightView,
                  void* projection, void* view, bool b, f32 depth, f32 factor);
void sub_003939CC(void* camera, void* matrix, u32 a);
void sub_0039321C(void* camera, void* matrix, u32 a);
void sub_0015EB50(void* to, const void* from);
void sub_001452B4(void* to, const void* from);
extern u8 data_006173F0[];
}

struct Unk_Camera {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual Unk_CameraNode* GetNode();
};

struct Unk_StereoCamera : Unk_Camera {
    Unk_Camera* Base() {
        return m_base != 0 ? m_base : this;
    }

    u8 pad_4[0x90];
    Unk_Camera* m_base;
    Unk_Camera* m_left;
    Unk_Camera* m_right;
    u32 unk_A0;
    f32 unk_A4;
    f32 unk_A8;
    u32 unk_AC;
};

//! 0x00377C10 sub_00377C10 set=fpreg
extern "C" void sub_00377C10(Unk_StereoCamera* camera, bool update) {
    if (update) {
        sub_00315FBC(camera->Base()->GetNode());
    }
    void* projection = camera->Base()->GetNode()->projection;
    void* view = camera->Base()->GetNode()->view;
    void* leftProjection = camera->m_left->GetNode()->projection;
    void* leftView = camera->m_left->GetNode()->view;
    void* rightProjection = camera->m_right->GetNode()->projection;
    void* rightView = camera->m_right->GetNode()->view;
    if (camera->Base()->GetNode()->setup->kind == 2) {
        sub_0015EB50(leftProjection, projection);
        sub_001452B4(leftView, view);
        sub_0015EB50(rightProjection, projection);
        sub_001452B4(rightView, view);
        camera->Base()->GetNode()->flags->changed = 1;
        camera->m_left->GetNode()->flags->changed = 1;
        camera->m_right->GetNode()->flags->changed = 1;
    } else {
        f32 factor = 0.0f;
        if (data_006173F0[3] != 0 && sub_0014293C()) {
            factor = camera->unk_A8;
        }
        sub_002DC0E0(camera->unk_A0, leftProjection, leftView, rightProjection, rightView, projection, view,
                     camera->unk_AC != 0, camera->unk_A4, factor);
    }
    sub_003939CC(camera->m_left, leftProjection, 1);
    sub_0039321C(camera->m_left, leftView, 1);
    sub_003939CC(camera->m_right, rightProjection, 1);
    sub_0039321C(camera->m_right, rightView, 1);
}
