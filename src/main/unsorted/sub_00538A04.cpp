// file: src/main/unsorted/_ZN10t_005D8A48C1Ev__0x00538A04.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00538A04 _ZN10t_005D8A48C1Ev
struct Unk_Tag {};
class t_00179000 { public: t_00179000(u32 kind, const Unk_Tag& tag); virtual ~t_00179000(); u8 pad_4[0x64]; };
class t_00162530 { public: t_00162530(u32 value); ~t_00162530(); u8 pad_0[0x78]; };
class t_00293BA4 { public: t_00293BA4(); ~t_00293BA4(); u8 pad_0[0x80]; };
class t_0017F3C8 { public: t_0017F3C8(); ~t_0017F3C8(); u32 unk_0[2]; };
class t_00147190 { public: t_00147190(const bool& good); u32 unk_0[3]; };
struct Unk_Vector { u32 unk_0; u32 unk_4; u32 unk_8; Unk_Vector() : unk_0(0), unk_4(0), unk_8(0) {} };
class t_005D9BE0 {
public:
    t_005D9BE0() {}
    virtual ~t_005D9BE0();
    u32 unk_4;
    t_0017F3C8 name;
    Unk_Vector unk_10;
    Unk_Vector unk_1C;
    Unk_Vector unk_28;
};
class t_005D8918 : public t_005D9BE0 { public: t_005D8918() {} virtual ~t_005D8918(); };
class t_005D8A48 : public t_00179000 {
public:
    t_005D8A48();
    virtual ~t_005D8A48();
    u32 unk_68; u32 unk_6C; u32 unk_70; bool unk_74; u32 unk_78; u32 unk_7C; u32 unk_80; u32 unk_84; u32 unk_88; u32 unk_8C;
    t_00162530 call;
    t_00293BA4 request;
    u32 unk_188;
    t_005D8918 data;
    u32 unk_1C0; u32 unk_1C4;
    t_00147190 error;
    u32 unk_1D4;
};
t_005D8A48::t_005D8A48() : t_00179000(2, Unk_Tag()), unk_68(0), unk_6C(0), unk_70(0), unk_74(true), unk_78(0), unk_7C(0), unk_80(0), unk_84(0), unk_88(0), unk_8C(0), call(0), unk_188(0), unk_1C0(0), unk_1C4(0), error(true), unk_1D4(0) {
}
