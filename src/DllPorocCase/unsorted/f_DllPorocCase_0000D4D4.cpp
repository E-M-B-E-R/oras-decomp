// file: src/main/unsorted/_ZN3app10poroc_case7blender10View_UpperC1EP13Unk_ViewParamPvS5___DllPorocCase_0x0000D4D4.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_ViewParam {
    u32 unk_0;
    void* m_heap;
};


// The view class of code.bin (0x0033E184 is its constructor), called through the module's stub.
class t_DllPorocCase_0000019C {
public:
    t_DllPorocCase_0000019C(Unk_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPorocCase_0000019C();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x14];
};

class Unk_CaseListener {
public:
    virtual void OnEvent();
};

// The class of the item made in the constructor (0x14 bytes), its constructor in code.bin.
class t_DllPorocCase_00000C7C {
public:
    t_DllPorocCase_00000C7C(void* heap, u32 a, u32 b, u32 c, u32 d, u32 e);

    u8 pad_0[0x14];
};

namespace app {
namespace poroc_case {
namespace blender {

class View_Upper : public t_DllPorocCase_0000019C, public Unk_CaseListener {
public:
    View_Upper(Unk_ViewParam* param, void* owner, void* data);
    virtual ~View_Upper();
    virtual void OnEvent();

    void Reset() {
        unk_384 = 0;
        unk_386 = 0;
        unk_388 = 0;
    }

    void* m_owner;
    void* m_data;
    t_DllPorocCase_00000C7C* m_item;
    u8 pad_84[0x300];
    u8 unk_384;
    u8 pad_385;
    u16 unk_386;
    u16 unk_388;
    u8 pad_38A[2];
    u8 unk_38C;
    u32 unk_390;
    u32 unk_394;
    u8 unk_398;
    u8 unk_399;
    f32 unk_39C;
};

}  // namespace blender
}  // namespace poroc_case
}  // namespace app

extern "C" {
extern const u8 data_DllPorocCase_000103C8[];
void* f_DllPorocCase_000001AC(u32, void*);
void f_DllPorocCase_000001A4(void*, Unk_ViewParam*, u32);
void f_DllPorocCase_0000D2F4(void*, Unk_ViewParam*, u32);
void f_DllPorocCase_00000714(void*, u32, const void*, u32);
void f_DllPorocCase_00000224(void*, u32, u32, u32);
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
}

//! DllPorocCase:0x0000D4D4 _ZN3app10poroc_case7blender10View_UpperC1EP13Unk_ViewParamPvS5_ set=fpreg
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllPorocCase_000001AC(size, heap);
}

app::poroc_case::blender::View_Upper::View_Upper(Unk_ViewParam* param, void* owner, void* data)
    : t_DllPorocCase_0000019C(param, 0, 0), m_owner(owner), m_data(data), unk_38C(0), unk_390(0), unk_394(0), unk_398(0), unk_399(0), unk_39C(0.0f) {
    f_DllPorocCase_000001A4(this, param, 0);
    f_DllPorocCase_0000D2F4(this, param, 0);
    f_DllPorocCase_00000714(m_layout, 0, data_DllPorocCase_000103C8, 1);
    m_item = new (param->m_heap) t_DllPorocCase_00000C7C(param->m_heap, 1, 2, 0, 0, 1);
    Reset();
    f_DllPorocCase_00000224(this, 0, 0x24B, 1);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(this), 0, 0x229, 0);
}
