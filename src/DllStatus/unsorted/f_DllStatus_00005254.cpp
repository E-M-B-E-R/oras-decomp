// file: src/main/unsorted/f_DllStatus_00005254__DllStatus_0x00005254.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x00005254 f_DllStatus_00005254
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
};
struct Unk_PokemonSource {
    void* unk_0;
    void* m_heap;
    void* unk_8;
    void* m_box;
    void* m_party;
    u32 m_tray;
};
extern "C" s32 f_DllStatus_00005254(Unk_PokemonSource* me, u32 place) {
    Unk_CoreParam param;
    f_DllStatus_000005A0(&param, me->m_heap);
    u32 old = place;
    do {
        place++;
        if (place >= 30) {
            place = old;
            break;
        }
    } while (!f_DllStatus_000005A8(me->m_box, me->m_tray, place, &param, 1));
    return place;
}
