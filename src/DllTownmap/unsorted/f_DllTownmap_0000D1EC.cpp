// file: src/main/unsorted/_ZThn144_N3app7townmap11GraphicWork8Handle0AEj__DllTownmap_0x0000D1EC.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTownmap:0x0000D1EC _ZThn144_N3app7townmap11GraphicWork8Handle0AEj set=fpreg
#include "Vec3.h"
struct Unk_TownPlate {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x3C];
    Vec3 unk_9C;
    u8 pad_A8[0x44];
    u32 unk_EC;
};
struct Unk_TownPlace {
    Vec3 m_position;
    f32 m_w;
};
extern "C" void f_DllTownmap_00000268(Unk_TownPlace* out, void* map, u32 a, u32 number);
extern "C" void f_DllTownmap_00000270(Unk_TownPlate* plate, u32 a, u32 b, const Unk_TownPlace* place);
extern "C" void f_DllTownmap_000076AC(void* self, u32 number);
extern "C" void f_DllTownmap_000075D4(void* self, u32 number);
static inline void PutPlate(Unk_TownPlate* plate, u32 number) {
    Unk_TownPlace place;
    f_DllTownmap_00000268(&place, plate->unk_5C, 0, number);
    f_DllTownmap_00000270(plate, 0, 0x10, &place);
    plate->unk_9C = place.m_position;
    plate->unk_EC = number;
}
namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x8C];
};
class Unk_Listener {
public:
    virtual void Handle0A(u32 number);
};
class GraphicWork : public Unk_Base, public Unk_Listener {
public:
    virtual void Handle0A(u32 number);
    u8 pad_94[0x10];
    Unk_TownPlate* m_plate;
    u8 pad_A8[0x24];
    u8 m_mode;
};
void GraphicWork::Handle0A(u32 number) {
    PutPlate(m_plate, number);
    if (m_mode == 2 || m_mode == 3) {
        f_DllTownmap_000076AC(this, number);
        f_DllTownmap_000075D4(this, number);
    }
}
}
}
