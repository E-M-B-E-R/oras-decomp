// file: src/main/unsorted/f_DllStatus_0000713C__DllStatus_0x0000713C.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x0000713C f_DllStatus_0000713C set=fpreg
struct Unk_MoveOrder {
    u32 id[4];
};
struct Unk_MoveList {
    u8 pad_0[0x1C];
    void* m_layout;
};
struct Unk_MovePage {
    u8 pad_0[0x1C];
    Unk_MoveList* m_list;
};
extern "C" {
extern const Unk_MoveOrder data_DllStatus_00010D7C;
u32 f_DllStatus_00000490(void* layout, u32 number);
void f_DllStatus_000007A0(void* pokemon, u8 first, u8 second);
}
extern "C" void f_DllStatus_0000713C(Unk_MovePage* me, void* pokemon) {
    Unk_MoveOrder order = data_DllStatus_00010D7C;
    u32 shown[4];
    for (u32 i = 0; i < 4; i++) {
        shown[i] = f_DllStatus_00000490(me->m_list->m_layout, i);
    }
    for (u32 i = 0; i < 3; i++) {
        if (order.id[i] != shown[i]) {
            for (u32 j = i + 1; j < 4; j++) {
                if (order.id[j] == shown[i]) {
                    f_DllStatus_000007A0(pokemon, i, j);
                    u32 id = order.id[i];
                    order.id[i] = order.id[j];
                    order.id[j] = id;
                    break;
                }
            }
        }
    }
}
