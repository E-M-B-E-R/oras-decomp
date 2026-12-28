// file: src/main/unsorted/_ZN9xy_system8sequence31CommandPokeModelFollowSkelAnime3vf2EPv__DllSequence_0x00011674.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllSequence:0x00011674 _ZN9xy_system8sequence31CommandPokeModelFollowSkelAnime3vf2EPv
extern "C" void f_DllSequence_000001D8(void* reader, u32* field, u32 count);
extern "C" void f_DllSequence_00000388(void* reader, char* text, u32 size, u32 count);
namespace xy_system {
namespace sequence {
class CommandPokeModelFollowSkelAnime {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* reader);
    u8 pad_4[0x28];
    u32 unk_2C;
    char unk_30[0x14];
    u32 unk_44;
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
    s32 unk_54;
    f32 unk_58;
};
void CommandPokeModelFollowSkelAnime::vf2(void* reader) {
    f_DllSequence_000001D8(reader, &unk_2C, 1);
    f_DllSequence_00000388(reader, unk_30, 16, 1);
    f_DllSequence_000001D8(reader, &unk_44, 1);
    f_DllSequence_000001D8(reader, &unk_48, 1);
    f_DllSequence_000001D8(reader, &unk_4C, 1);
    f_DllSequence_000001D8(reader, &unk_50, 1);
    unk_54 = -1;
    unk_58 = 0.0f;
}
}
}
