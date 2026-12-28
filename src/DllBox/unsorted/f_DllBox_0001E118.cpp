// file: src/main/unsorted/f_DllBox_0001E118__DllBox_0x0001E118.cpp
#include "types.h"

// Names are guesses.
struct Vec3 {
    f32 x, y, z;
};

//! DllBox:0x0001E118 f_DllBox_0001E118 set=fpreg
struct Unk_BoxTray {
    void* m_team;
    void* m_box;
    void* m_party;
};
extern "C" void* f_DllBox_00000210(void* team, u32 index);
extern "C" void f_DllBox_00000928(void* member, u32 form);
extern "C" u32 f_DllBox_00000930(void* member, u32 form);
extern "C" u32 f_DllBox_000001F0(void* member);
extern "C" void f_DllBox_00000938(void* member, u32 value);
extern "C" void f_DllBox_00000940(void* record, void* member, u32 a2);
extern "C" void f_DllBox_000132B4(Unk_BoxTray* tray);
extern "C" void f_DllBox_00000280(void* box, void* member, u32 tray, u32 slot);
extern "C" void f_DllBox_00000288(void* party, void* member, u32 slot);
extern "C" bool f_DllBox_0001E118(Unk_BoxTray* tray, void* member, u32 box, u32 slot, u32 item, void* record) {
    bool changed = false;
    if (slot >= 30) {
        void* own = f_DllBox_00000210(tray->m_team, slot - 30);
        f_DllBox_00000928(own, item);
        u32 form = f_DllBox_00000930(own, item);
        if (f_DllBox_000001F0(own) != form) {
            f_DllBox_00000938(own, form);
            f_DllBox_00000940(record, own, 1);
            changed = true;
        }
    } else {
        f_DllBox_000132B4(tray);
        f_DllBox_00000928(member, item);
        u32 form = f_DllBox_00000930(member, item);
        if (f_DllBox_000001F0(member) != form) {
            f_DllBox_00000938(member, form);
            f_DllBox_00000940(record, member, 1);
            changed = true;
        }
        if (box == 0xFF) {
            f_DllBox_00000288(tray->m_party, member, slot);
        } else {
            f_DllBox_00000280(tray->m_box, member, box, slot);
        }
    }
    return changed;
}
