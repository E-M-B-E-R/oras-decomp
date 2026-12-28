// file: src/main/unsorted/sub_00386E3C__0x00386E3C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00386E3C sub_00386E3C
struct Unk_Key { u32 a, b, c, d; };
struct Unk_Made { u8 pad_0[0xCC]; Unk_Key m_key; u8 pad_DC[0x24]; u32 m_hash; };
struct Unk_Other { u8 pad_0[0xCC]; Unk_Key m_key; };
struct Unk_Owner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual Unk_Made* v33(); virtual void v34(); virtual Unk_Other* v35();
    u8 pad_4[0x7C]; u8 m_kind;
};
extern "C" void sub_00371AB4(Unk_Key* key);
extern "C" u32 sub_00152510(const Unk_Key* key);
static void SetKey(Unk_Made* made, const Unk_Key& key) {
    Unk_Made* to = made;
    made->m_key = key;
    made->m_hash = sub_00152510(&to->m_key);
}
static void Update(Unk_Owner* self, const Unk_Key& key) {
    switch (self->m_kind) {
    case 1:
        self->v32();
        break;
    case 2:
        SetKey(self->v33(), key);
        break;
    case 3:
        self->v34();
        break;
    case 4:
        self->v35()->m_key = key;
        break;
    }
}
extern "C" void sub_00386E3C(Unk_Owner* self) {
    Unk_Key key;
    sub_00371AB4(&key);
    Update(self, key);
}
