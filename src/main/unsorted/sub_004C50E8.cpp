// file: src/main/unsorted/sub_004C50E8__0x004C50E8.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x004C50E8 sub_004C50E8
struct Unk_MenuRow {
    u8 pad_0[0x18];
    u32 m_flag;
    u8 pad_1C[8];
};
struct Unk_Drawer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* GetSave();
};
extern "C" const Unk_MenuRow data_0057B4D8[];
extern "C" u32 sub_004C8FC4(void*, u32);
extern "C" u32 sub_0016B670(void*, u32);
extern "C" u32 sub_0012FAD8(void*, u32);
extern "C" bool sub_004C50E8(Unk_Drawer* self, u32 index) {
    u32 flag = data_0057B4D8[index].m_flag;
    void* save = self->GetSave();
    return sub_004C8FC4(save, flag) == 0 || sub_0016B670(save, flag) == 0 || sub_0012FAD8(save, flag) != 0;
}
