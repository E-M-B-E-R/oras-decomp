// file: src/main/unsorted/sub_00250E3C__0x00250E3C.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00250E3C sub_00250E3C set=fpreg
extern "C" void sub_002A49E4(void* self, u32 value);
extern "C" void* sub_0018490C(u32 size);
struct t_005D7518 {
    t_005D7518() {}
    static void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    virtual ~t_005D7518();
};
struct Unk_Slot { u8 pad_0[0x1C]; t_005D7518* m_1C; };
struct Unk_Found { u8 pad_0[0x14]; Unk_Slot* m_14; };
extern "C" Unk_Found* sub_0056DEEC(void* map, const u8* key);
struct Unk_Cell { u8 pad_0[0x10]; u32 m_10; };
static inline void Reset(Unk_Slot* slot, t_005D7518* made) {
    delete slot->m_1C;
    slot->m_1C = made;
}
extern "C" void sub_00250E3C(Unk_Cell* self, u32 kind) {
    if (kind != 0) {
        return;
    }
    sub_002A49E4(self, 1);
    u8 key = 1;
    Unk_Slot* slot = sub_0056DEEC(&self->m_10, &key)->m_14;
    Reset(slot, new t_005D7518());
}
