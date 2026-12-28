// file: src/main/unsorted/sub_0047A4EC__0x0047A4EC.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! 0x0047A4EC sub_0047A4EC
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
struct Unk_Text {
    u8 pad_0[0x14];
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    t_003724A0* unk_1C;
    void* unk_20;
    void* unk_24;
};
extern "C" void sub_00139404(void* owner, void* part);
extern "C" void sub_00372174(void* owner, void* part);
extern "C" void sub_0047A4EC(Unk_Text* text) {
    if (text->unk_24 != 0) {
        sub_00139404(text->unk_1C, text->unk_24);
        text->unk_24 = 0;
    }
    if (text->unk_1C != 0) {
        sub_00372174(text->unk_1C, text->unk_20);
        delete text->unk_1C;
        text->unk_1C = 0;
    }
    if (text->unk_18 != 0) {
        delete text->unk_18;
        delete text->unk_14;
        text->unk_18 = 0;
        text->unk_14 = 0;
    }
}
