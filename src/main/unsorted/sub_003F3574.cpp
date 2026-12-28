// file: src/main/unsorted/sub_003F3574__0x003F3574.cpp
#include "types.h"

// Every name is a guess.

//! 0x003F3574 sub_003F3574 set=fpreg
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Place {
    u8 unk_0[0x38];
};
struct Unk_Info {
    u16 kind;
    u8 pad_2[0x2E];
};
struct Unk_Mover {
    u8 pad_0[0x7C];
    void* grid;
};
struct Unk_Map {
    u32 unk_0;
    u32 flags;
};
extern "C" {
extern const s16 data_00586EA8[8];
extern const s16 data_00586EB8[8];
void sub_0019C2E8(Unk_Place*, void*, Unk_Mover*);
void sub_0019C2C8(Unk_Place*, void*, Unk_Mover*);
void sub_0019C2F0(void*, Unk_Place*);
void sub_0019C558(Unk_Place*, Unk_Info*);
void sub_0019C3F0(Unk_Place*, Unk_Info*, u32);
bool sub_0019C3F8(Unk_Place*, s32, s32);
bool sub_004DE144(Unk_Map*, Unk_Place*);
bool sub_0019C400(Unk_Place*, Unk_Place*);
bool sub_0019C408(Unk_Place*);
bool sub_004DD51C(Unk_Map*, u32, Unk_Place*, u32, u32);
bool sub_004DC718(Unk_Map*, Unk_Place*, Unk_Place*);
void sub_0019C2D8(Unk_Place*, Unk_Vec3*);
bool sub_003F4C8C(f32, f32);
bool sub_003F3804(Unk_Place*, u32, Unk_Mover*, u32, Unk_Map*, u32);
}
static bool Lacks(const Unk_Map* map, u32 bits) {
    return (~map->flags & bits) != 0;
}
static bool Find(Unk_Place* from, Unk_Place* to) {
    if (!sub_0019C400(from, to)) {
        return false;
    }
    return sub_0019C408(to);
}
static bool Step(Unk_Place* place, u32 way) {
    s32 x = way < 8 ? data_00586EA8[way] : 0;
    s32 y = way < 8 ? data_00586EB8[way] : 0;
    return sub_0019C3F8(place, x, y);
}
extern "C" u8 sub_003F3574(void* self, u32 way, Unk_Mover* me, u32 kind, Unk_Map* map) {
    u32 result = 0;
    Unk_Place here;
    sub_0019C2E8(&here, me->grid, me);
    Unk_Place ahead;
    sub_0019C2E8(&ahead, me->grid, me);
    sub_0019C2F0(self, &here);
    Unk_Info info;
    sub_0019C558(&here, &info);
    sub_0019C3F0(&ahead, &info, 1);
    if (!Step(&ahead, way)) {
        result |= 0x10;
    }
    if (sub_004DE144(map, &ahead)) {
        result |= 1;
    }
    Unk_Place next;
    sub_0019C2C8(&next, me->grid, me);
    if (!Find(&ahead, &next) || sub_004DD51C(map, way, &next, 1, 0)) {
        result |= 2;
    }
    Unk_Place now;
    sub_0019C2C8(&now, me->grid, me);
    bool level = false;
    if (Find(&here, &now)) {
        Unk_Place nextTop;
        sub_0019C2C8(&nextTop, me->grid, me);
        Unk_Place nowTop;
        sub_0019C2C8(&nowTop, me->grid, me);
        if (Lacks(map, 0x800) && info.kind != 1) {
            if (sub_004DC718(map, &now, &nowTop) && sub_004DC718(map, &next, &nextTop)) {
                Unk_Vec3 a;
                sub_0019C2D8(&nowTop, &a);
                Unk_Vec3 b;
                sub_0019C2D8(&nextTop, &b);
                if (!sub_003F4C8C(a.y, b.y)) {
                    level = true;
                }
            }
        } else {
            level = true;
        }
    }
    if (!level) {
        result |= 8;
    }
    if (sub_003F3804(&next, way, me, kind, map, 0)) {
        result |= 4;
    }
    return result;
}
