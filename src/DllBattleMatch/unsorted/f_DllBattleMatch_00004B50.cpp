// file: src/main/unsorted/_ZN25t_DllBattleMatch_0001F198C1EP9Unk_Param__DllBattleMatch_0x00004B50.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllBattleMatch:0x00004B50 _ZN25t_DllBattleMatch_0001F198C1EP9Unk_Param
struct Unk_Param { u32 unk_0; void* unk_4; };
class t_DllBattleMatch_0000053C {
public:
    t_DllBattleMatch_0000053C();
    virtual ~t_DllBattleMatch_0000053C();
    u8 pad_4[0x1c];
};
class t_DllBattleMatch_0000054C {
public:
    t_DllBattleMatch_0000054C();
    u8 pad_0[0x18];
};
extern "C" void* f_DllBattleMatch_000001D4(u32 id);
extern "C" void* f_DllBattleMatch_00000544(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllBattleMatch_000001E4(u32 size, void* heap);
class t_DllBattleMatch_0001EE10 {
public:
    t_DllBattleMatch_0001EE10(Unk_Param* param) {
        m_4 = 0;
        m_8 = 0;
        m_2D = 0;
        m_param = param;
        m_C = param->unk_4;
        m_2C = 0;
    }
    virtual ~t_DllBattleMatch_0001EE10();
    void* operator new(unsigned int size, void* heap) { return f_DllBattleMatch_000001E4(size, heap); }
    void* m_4;
    void* m_8;
    void* m_C;
    t_DllBattleMatch_0000054C m_heap;
    Unk_Param* m_param;
    u8 m_2C;
    u8 m_2D;
};
class t_DllBattleMatch_0001F198 : public t_DllBattleMatch_0000053C {
public:
    t_DllBattleMatch_0001F198(Unk_Param* param);
    virtual ~t_DllBattleMatch_0001F198();
    void* m_heap;
    t_DllBattleMatch_0001EE10* m_work;
    Unk_Param* m_param;
};
t_DllBattleMatch_0001F198::t_DllBattleMatch_0001F198(Unk_Param* param) : m_param(param) {
    m_heap = f_DllBattleMatch_00000544(f_DllBattleMatch_000001D4(0x16), 0x181, 0x800, 0, 0);
    m_work = new (m_heap) t_DllBattleMatch_0001EE10(param);
}
