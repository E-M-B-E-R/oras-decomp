// file: src/main/unsorted/f_DllGts_0000D130__DllGts_0x0000D130.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! DllGts:0x0000D130 f_DllGts_0000D130 set=fpreg
struct Unk_Row {
    u32 m_id;
    u32 m_text;
};
extern "C" const Unk_Row data_DllGts_0001DD30[];
extern "C" void f_DllGts_00000214(void* view, u32 on, u32 text);
extern "C" void* f_DllGts_000001F4(void* view);
extern "C" void f_DllGts_00000254(void* view, u32 on, u32 id, bool shown);
extern "C" void f_DllGts_0000D130(void* view, u32 id, bool shown) {
    for (u32 i = 0; i < 2; i++) {
        if (data_DllGts_0001DD30[i].m_id == id) {
            if (shown) {
                f_DllGts_00000214(view, 1, data_DllGts_0001DD30[i].m_text);
            }
            f_DllGts_00000254(f_DllGts_000001F4(view), 1, data_DllGts_0001DD30[i].m_id, shown);
            return;
        }
    }
}
