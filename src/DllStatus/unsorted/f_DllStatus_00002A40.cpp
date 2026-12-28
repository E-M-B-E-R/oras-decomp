// file: src/main/unsorted/f_DllStatus_00002A40__DllStatus_0x00002A40.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllStatus:0x00002A40 f_DllStatus_00002A40 set=fpreg
struct Unk_StatusParams {
    u32 unk_0;
    u32 unk_4;
    u8 m_layout[0x1C];
    u8 m_24[4];
};
extern "C" {
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_00000290(void*, u32);
void f_DllStatus_00000298(void*, void*, u32, void*, void*);
void f_DllStatus_000003D8(void*, void*);
extern void* data_DllStatus_00015530;
}
static inline void SetValue(void* screen, void* pane, void* first, void* second) {
    f_DllStatus_00000298(pane, screen, 0, first, second);
}
extern "C" void f_DllStatus_00002A40(Unk_StatusParams* me) {
    void* screen = data_DllStatus_00015530;
    void* first = f_DllStatus_00000290(screen, 0);
    void* second = f_DllStatus_00000290(screen, 2);
    SetValue(screen, f_DllStatus_00000200(me->m_layout, 0), first, second);
    f_DllStatus_000003D8(me->m_24, first);
}
