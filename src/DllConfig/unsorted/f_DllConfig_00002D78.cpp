// file: src/main/unsorted/f_DllConfig_00002D78__DllConfig_0x00002D78.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllConfig:0x00002D78 f_DllConfig_00002D78 set=fpreg
struct Unk_ConfigOwner {
    u32 unk_0;
    void* m_manager;
};
struct Unk_ConfigParams {
    u8 unk_0[8];
    u8 m_values[0x1C];
    Unk_ConfigOwner* m_owner;
};
extern "C" void* f_DllConfig_00000320(void* manager);
extern "C" u32 f_DllConfig_00000330(void* config, u32 index);
extern "C" void* f_DllConfig_00000188(void* values, u32 index);
extern "C" void f_DllConfig_00000338(void* value, void* config, u32 flag, u32 first, u32 second);
static inline void SetValue(void* config, void* value, u32 first, u32 second) {
    f_DllConfig_00000338(value, config, 0, first, second);
}
extern "C" void f_DllConfig_00002D78(Unk_ConfigParams* self) {
    void* config = f_DllConfig_00000320(self->m_owner->m_manager);
    u32 first = f_DllConfig_00000330(config, 0);
    u32 second = f_DllConfig_00000330(config, 2);
    SetValue(config, f_DllConfig_00000188(self->m_values, 0), first, second);
}
