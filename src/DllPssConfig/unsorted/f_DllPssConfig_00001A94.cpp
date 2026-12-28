// file: src/main/unsorted/_ZN23t_DllPssConfig_000023CCC1EP9Unk_Param__DllPssConfig_0x00001A94.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPssConfig:0x00001A94 _ZN23t_DllPssConfig_000023CCC1EP9Unk_Param set=fpreg
struct Unk_Param { u8 pad_0[0xD]; u8 unk_D; };
struct Unk_Game { u8 pad_0[0x14]; void* unk_14; };
class t_DllPssConfig_000003C8 {
public:
    t_DllPssConfig_000003C8();
    virtual ~t_DllPssConfig_000003C8();
    u8 pad_4[0x1c];
};
class t_DllPssConfig_000003D8 {
public:
    t_DllPssConfig_000003D8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPssConfig_00000300(u32 id);
extern "C" void* f_DllPssConfig_000003D0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPssConfig_000001A0(u32 size, void* heap);
extern "C" Unk_Game* f_DllPssConfig_00000370();
extern "C" void* f_DllPssConfig_000003E0();
class t_DllPssConfig_00002304;
extern "C" void f_DllPssConfig_00000F40(t_DllPssConfig_00002304* work);
class Unk_Main {
public:
    virtual ~Unk_Main();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};
class Unk_Listener { public: virtual void l0(); };
class t_DllPssConfig_00002304 : public Unk_Main, public Unk_Listener {
public:
    t_DllPssConfig_00002304(Unk_Param* param) {
        m_8 = 0;
        m_29 = 0;
        m_param = param;
        m_30 = 0;
        param->unk_D = 0;
        m_70 = f_DllPssConfig_00000370()->unk_14;
        m_2C = f_DllPssConfig_000003E0();
        f_DllPssConfig_00000F40(this);
    }
    virtual ~t_DllPssConfig_00002304();
    void* operator new(unsigned int size, void* heap) { return f_DllPssConfig_000001A0(size, heap); }
    void* m_8; t_DllPssConfig_000003D8 m_heap; Unk_Param* m_param; u8 m_28; u8 m_29; void* m_2C; u32 m_30; u8 pad_34[0x3C]; void* m_70; u32 m_74;
};
class t_DllPssConfig_000023CC : public t_DllPssConfig_000003C8 {
public:
    t_DllPssConfig_000023CC(Unk_Param* param);
    virtual ~t_DllPssConfig_000023CC();
    void* m_heap;
    t_DllPssConfig_00002304* m_work;
    Unk_Param* m_param;
};
t_DllPssConfig_000023CC::t_DllPssConfig_000023CC(Unk_Param* param) : m_param(param) {
    m_heap = f_DllPssConfig_000003D0(f_DllPssConfig_00000300(0xed), 0x98, 0x800, 0, 0);
    m_work = new (m_heap) t_DllPssConfig_00002304(param);
}
