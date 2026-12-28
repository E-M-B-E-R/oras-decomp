// file: src/main/unsorted/f_DllUSGymFire_00001040__DllUSGymFire_0x00001040.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllUSGymFire:0x00001040 f_DllUSGymFire_00001040
inline void* operator new(u32 size, void* at) { return at; }
struct t_DllUSGymFire_00000298 {
    t_DllUSGymFire_00000298(void* heap);
    virtual ~t_DllUSGymFire_00000298();
    u8 pad_4[0x14];
};
struct t_DllUSGymFire_000021E0 : public t_DllUSGymFire_00000298 {
    t_DllUSGymFire_000021E0(void* heap) : t_DllUSGymFire_00000298(heap), unk_18(0), unk_1C(0), unk_2C(0), unk_30(0) {}
    virtual ~t_DllUSGymFire_000021E0();
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20[3];
    u32 unk_2C;
    u8 unk_30;
};
extern "C" void* f_DllUSGymFire_00001040(void* memory, void* heap) {
    return new (memory) t_DllUSGymFire_000021E0(heap);
}
