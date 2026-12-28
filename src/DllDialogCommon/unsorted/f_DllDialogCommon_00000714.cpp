// file: src/main/unsorted/_ZN26t_DllDialogCommon_00001214C1EP9Unk_Param__DllDialogCommon_0x00000714.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllDialogCommon:0x00000714 _ZN26t_DllDialogCommon_00001214C1EP9Unk_Param set=fpreg
struct Unk_Param { u8 unk_0[8]; u8 unk_8; };
class t_DllDialogCommon_000001F8 {
public:
    t_DllDialogCommon_000001F8();
    virtual ~t_DllDialogCommon_000001F8();
    u8 pad_4[0x1c];
};
class t_DllDialogCommon_00000208 {
public:
    t_DllDialogCommon_00000208();
    u8 pad_0[0x18];
};
extern "C" void* f_DllDialogCommon_00000180(u32 id);
extern "C" void* f_DllDialogCommon_00000200(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllDialogCommon_00000190(u32 size, void* heap);
class t_DllDialogCommon_00001200 {
public:
    t_DllDialogCommon_00001200(Unk_Param* param) {
        m_4 = 0;
        m_25 = 0;
        m_26 = 0;
        m_param = param;
        param->unk_8 = 0;
        m_24 = 0;
    }
    virtual ~t_DllDialogCommon_00001200();
    void* operator new(unsigned int size, void* heap) { return f_DllDialogCommon_00000190(size, heap); }
    void* m_4;
    t_DllDialogCommon_00000208 m_heap;
    Unk_Param* m_param;
    u8 m_24;
    u8 m_25;
    u16 m_26;
    u32 m_28;
};
class t_DllDialogCommon_00001214 : public t_DllDialogCommon_000001F8 {
public:
    t_DllDialogCommon_00001214(Unk_Param* param);
    virtual ~t_DllDialogCommon_00001214();
    void* m_heap;
    t_DllDialogCommon_00001200* m_work;
    Unk_Param* m_param;
};
t_DllDialogCommon_00001214::t_DllDialogCommon_00001214(Unk_Param* param) : m_param(param) {
    m_heap = f_DllDialogCommon_00000200(f_DllDialogCommon_00000180(0x16), 0x178, 0x800, 0, 0);
    m_work = new (m_heap) t_DllDialogCommon_00001200(param);
}
