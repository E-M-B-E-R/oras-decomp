// file: src/main/unsorted/f_DllStatus_000052D8__DllStatus_0x000052D8.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x000052D8 f_DllStatus_000052D8
class t_DllStatus_000005B0 {
public:
    ~t_DllStatus_000005B0();
    u32 unk_0[4];
};
extern "C" {
void f_DllStatus_000005A0(void* param, void* heap);
bool f_DllStatus_000005A8(void* box, u32 tray, u32 place, t_DllStatus_000005B0* param, u32 mode);
}
struct Unk_CoreParam : t_DllStatus_000005B0 {
    Unk_CoreParam(void* heap) { f_DllStatus_000005A0(this, heap); }
};
struct Unk_PokemonSource {
    void* unk_0;
    void* m_heap;
    void* unk_8;
    void* m_box;
    void* m_party;
    u32 m_tray;
};
extern "C" s32 f_DllStatus_000052D8(Unk_PokemonSource* me, s32 place) {
    void* heap = me->m_heap;
    Unk_CoreParam param(heap);
    s32 old = place;
    do {
        place--;
        if (place < 0) {
            place = old;
            break;
        }
    } while (!f_DllStatus_000005A8(me->m_box, me->m_tray, place, &param, 1));
    return place;
}
