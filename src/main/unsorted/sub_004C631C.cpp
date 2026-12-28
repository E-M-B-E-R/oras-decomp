// file: src/main/unsorted/sub_004C631C__0x004C631C.cpp
// The same code as 0x004C50E8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004C631C sub_004C631C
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
extern "C" const Unk_MenuRow data_0057B718[];
extern "C" u32 sub_004C8FC4(void*, u32);
extern "C" u32 sub_0016B670(void*, u32);
extern "C" u32 sub_0012FAD8(void*, u32);
extern "C" bool sub_004C631C(Unk_Drawer* self, u32 index) {
    u32 flag = data_0057B718[index].m_flag;
    void* save = self->GetSave();
    return sub_004C8FC4(save, flag) == 0 || sub_0016B670(save, flag) == 0 || sub_0012FAD8(save, flag) != 0;
}
