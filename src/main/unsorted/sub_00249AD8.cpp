// file: src/main/unsorted/sub_00249AD8__0x00249AD8.cpp
// The same shape as 0x00247A80 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
u32 sub_00171F48();
void* sub_001712AC(void* table, u32 kind, u32 thread);
void* sub_002B0F3C(void* game);
bool sub_004ACCE8(void* object);
extern u8 data_0066AB78[];
struct Unk_Order { u8 at[4]; };
}

//! 0x00249AD8 sub_00249AD8 set=fpreg
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
    bool m_held;
    void* m_mutex;
};
struct Unk_Filter {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void* object);
};
struct Unk_Object {
    bool IsDuplica() { if (m_station == 0) { return false; } return !sub_004ACCE8(this); }
    u8 pad_0[0x20];
    void* m_station;
};
struct Unk_Owner { u8 pad_0[0x10]; Unk_Filter* m_filter; };
extern "C" u32 sub_00249AD8(Unk_Owner* self, Unk_Object* object, u32 flags) {
    Unk_main_vtable_005DAC48 lock(sub_002B0F3C(sub_001712AC(data_0066AB78, 3, sub_00171F48())));
    if (self->m_filter != 0) {
        if (object->IsDuplica()) {
            if ((flags & 128) == 0) {
                return 0;
            }
        } else if ((flags & 64) == 0) {
            return 0;
        }
        return self->m_filter->vf2(object);
    }
    return 0;
}
