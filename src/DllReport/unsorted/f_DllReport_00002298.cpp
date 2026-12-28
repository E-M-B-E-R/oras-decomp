// file: src/main/unsorted/f_DllReport_00002298__DllReport_0x00002298.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllReport:0x00002298 f_DllReport_00002298
struct Unk_Report {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x8c];
    unsigned long long unk_98;
};
extern "C" u32 f_DllReport_00000580(void* owner, u8* out);
extern "C" u32 f_DllReport_00000588(u32 range);
extern "C" u32 f_DllReport_00002298(Unk_Report* self) {
    u8 done;
    if (f_DllReport_00000580(self->unk_8, &done) == 0) {
        return 0xf;
    }
    if (done != 0) {
        return 0x10;
    }
    self->unk_98 = f_DllReport_00000588(0x96);
    return 0x10;
}
