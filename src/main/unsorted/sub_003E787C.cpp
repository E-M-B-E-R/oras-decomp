// file: src/main/unsorted/sub_003E787C__0x003E787C.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! 0x003E787C sub_003E787C set=fpreg
class t_003588C4 { public: ~t_003588C4(); u32 unk_0; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
struct Unk_Screen {
    u8 pad_0[0x28];
    u8 unk_28[0x208];
    Unk_Owned* unk_230;
    u32 unk_234;
    Unk_Owned* unk_238;
    u32 unk_23C;
    Unk_Owned* unk_240;
    u8 pad_244[0x10];
    t_003588C4* unk_254;
    u8 pad_258[0x1C];
    Unk_Owned* unk_274;
    u32 unk_278;
    Unk_Owned* unk_27C[4];
    u8 pad_28C[0x24];
    Unk_Owned* unk_2B0;
    t_00120D7C* unk_2B4;
};
extern "C" void sub_00346AE0(void* part);
extern "C" void sub_003622A0(void* layout);
extern "C" void sub_00361E20(void* layout);
static void Forget(Unk_Screen* screen, t_003588C4* next) {
    screen->unk_254 = next;
}
extern "C" void sub_003E787C(Unk_Screen* screen) {
    for (s32 i = 0; i < 4; i++) {
        delete screen->unk_27C[i];
    }
    sub_00346AE0(screen->unk_28);
    delete screen->unk_240;
    delete screen->unk_254;
    Forget(screen, 0);
    delete screen->unk_238;
    delete screen->unk_2B0;
    delete screen->unk_2B4;
    sub_003622A0(screen->unk_274);
    sub_00361E20(screen->unk_274);
    delete screen->unk_274;
    delete screen->unk_230;
}
