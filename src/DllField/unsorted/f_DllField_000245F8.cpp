// file: src/main/unsorted/f_DllField_000245F8__DllField_0x000245F8.cpp
#include "types.h"

// Finds the thing in front of a field character, by the place one step ahead.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Place38 {
    u8 unk_0[0x38];
};

struct Unk_Found {
    u8 pad_0[0x8E8];
    u32 kind;
};

struct Unk_Models {
    u8 pad_0[0x20];
    void* list;
};

struct Unk_ModelOwner {
    u8 pad_0[0x1C];
    Unk_Models* models;
};

struct Unk_MapHolder {
    u8 pad_0[0x7C];
    void* map;
};

struct Unk_World {
    u8 pad_0[0x60];
    Unk_ModelOwner* owner;
    u8 pad_64[0xA8];
    Unk_MapHolder* holder;
};

struct Unk_Walker {
    u8 pad_0[0xC];
    void* character;
    u8 pad_10[0x14];
    u8 mode;
};

struct Unk_Settings {
    u8 pad_0[0x28];
    void* camera;
};

struct Unk_Finder {
    u8 pad_0[8];
    Unk_Settings* settings;
    u8 pad_C[4];
    Unk_World* world;
    Unk_Walker* walker;
};

extern "C" {
void f_DllField_00090314(Unk_Place38* place, void* map, Unk_MapHolder* holder);
void f_DllField_00000DD0(void* character, u32 direction, Unk_Place38* place, u32 steps);
void f_DllField_000016B8(void* character, const Unk_Place38* place, u32* attribute);
u32 f_DllField_000016C0(u32 attribute);
f32 f_DllField_000016C8(void* camera);
f32 f_DllField_000013F8(void* character);
Unk_Found* f_DllField_000016D0(void* list, const Unk_Place38* place, u32 a, u32 b, f32 height, f32 width, f32 range);
void* f_DllField_00000BD0(void* character);
u32 f_DllField_00090578(void* anim);
void f_DllField_00038FAC(void* anim, Vec3* out);
void f_DllField_00000D98(void* character, Vec3* out);
void f_DllField_0009224C(Vec3* out, const Vec3* from);
void f_DllField_00000E50(const Vec3* way, u8* direction);
Unk_Found* f_DllField_000901B4(Unk_Walker* walker, u32 direction, u32 steps);
}

//! DllField:0x000245F8 f_DllField_000245F8 set=fpreg
static u8 AnimDirection(Unk_Walker* walker) {
    u8 direction = 9;
    if (f_DllField_00000BD0(walker->character) != 0 && f_DllField_00090578(f_DllField_00000BD0(walker->character))) {
        Vec3 place;
        Vec3 target;
        f_DllField_00038FAC(f_DllField_00000BD0(walker->character), &target);
        f_DllField_00000D98(walker->character, &place);
        f32 x = target.x - place.x;
        f32 y = target.y - place.y;
        f32 z = target.z - place.z;
        place.x = x;
        place.y = y;
        place.z = z;
        f_DllField_0009224C(&place, &place);
        f_DllField_00000E50(&place, &direction);
    }
    return direction;
}

static void* CharacterOf(const Unk_Finder* me) {
    return me->walker->character;
}

static void* ListOf(const Unk_Finder* me) {
    return me->world->owner->models->list;
}

extern "C" Unk_Found* f_DllField_000245F8(Unk_Finder* me, u32 direction) {
    Unk_Place38 place;
    u32 attribute;
    void* character = CharacterOf(me);
    void* list = ListOf(me);
    f_DllField_00090314(&place, me->world->holder->map, me->world->holder);
    f_DllField_00000DD0(character, direction, &place, 1);
    f_DllField_000016B8(character, &place, &attribute);
    if (f_DllField_000016C0(attribute)) {
        switch (direction) {
        case 0:
        case 1:
        case 2:
        case 3:
            f_DllField_00000DD0(character, direction, &place, 2);
            break;
        }
    }
    Unk_Found* found;
    if (me->walker->mode != 0x11) {
        f32 range = f_DllField_000016C8(me->settings->camera);
        found = f_DllField_000016D0(list, &place, 0, 4, f_DllField_000013F8(character), 36.0f, range);
    } else {
        f32 range = 2916.0f;
        found = f_DllField_000016D0(list, &place, 0, 4, f_DllField_000013F8(character), 36.0f, range);
        found = found != 0 && found->kind == 4 ? found : 0;
    }
    if (found == 0 && me->walker->mode == 9) {
        u8 way = AnimDirection(me->walker);
        if (way != 9) {
            found = f_DllField_000901B4(me->walker, way, 2);
        }
    }
    return found;
}
