// file: src/main/unsorted/sub_002510F8__0x002510F8.cpp
// The same shape as 0x00250E3C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002510F8 sub_002510F8 set=fpreg
extern "C" void sub_002A49E4(void* self, u32 value);
extern "C" void* sub_0018490C(u32 size);
struct t_005D7584 {
    t_005D7584() {}
    static void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    virtual ~t_005D7584();
};
struct Unk_Slot { u8 pad_0[0x1C]; t_005D7584* m_1C; };
struct Unk_Found { u8 pad_0[0x14]; Unk_Slot* m_14; };
extern "C" Unk_Found* sub_0056DEEC(void* map, const u8* key);
struct Unk_Cell { u8 pad_0[0x10]; u32 m_10; };
static inline void Reset(Unk_Slot* slot, t_005D7584* made) {
    delete slot->m_1C;
    slot->m_1C = made;
}
extern "C" void sub_002510F8(Unk_Cell* self, u32 kind) {
    if (kind != 0) {
        return;
    }
    sub_002A49E4(self, 1);
    u8 key = 1;
    Unk_Slot* slot = sub_0056DEEC(&self->m_10, &key)->m_14;
    Reset(slot, new t_005D7584());
}
