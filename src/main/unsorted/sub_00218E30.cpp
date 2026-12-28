// file: src/main/unsorted/_ZN10t_005D5A60C1Ev__0x00218E30.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00218E30 _ZN10t_005D5A60C1Ev set=fpreg
class t_0018627C { public: ~t_0018627C(); u32 unk_0[2]; };
class t_0018E458 : public t_0018627C { public: t_0018E458(const char* text); };
class t_0020BDA0 { public: t_0020BDA0(); virtual void vf0(); u8 pad_4[0x2E]; };
class t_005D5A60 : public t_0020BDA0 {
public:
    t_005D5A60();
    virtual void vf0();
    u16 unk_32; u16 unk_34; u16 unk_36; u16 unk_38; u16 unk_3A;
};
struct Unk_Setup { u8 pad_0[0x24]; u32 level; };
extern "C" Unk_Setup data_0060EF28;
extern "C" const char data_0059A104[];
extern "C" const char data_0059A0EC[];
extern "C" const char data_0059A0D0[];
extern "C" const char data_0059A0AC[];
extern "C" const char data_0059A078[];
extern "C" u16 sub_00257868(const t_0018E458& name, u8 level);
t_005D5A60::t_005D5A60() {
    unk_32 = sub_00257868(t_0018E458(data_0059A104), data_0060EF28.level);
    unk_34 = sub_00257868(t_0018E458(data_0059A0EC), data_0060EF28.level);
    unk_36 = sub_00257868(t_0018E458(data_0059A0D0), data_0060EF28.level);
    unk_38 = sub_00257868(t_0018E458(data_0059A0AC), data_0060EF28.level);
    unk_3A = sub_00257868(t_0018E458(data_0059A078), data_0060EF28.level);
}
