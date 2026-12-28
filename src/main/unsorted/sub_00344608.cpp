// file: src/main/unsorted/sub_00344608__0x00344608.cpp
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

//! 0x00344608 sub_00344608
struct Unk_TextRow {
    u32 text;
    u32 unk_4[4];
    s32 pane;  // -1: the row has none
    u32 unk_18;
};
struct Unk_TextTable {
    Unk_TextRow rows[7];
    u32 files[7];
};
extern "C" {
void* sub_004C4DE0(void* view, u32 screen);
u32 sub_00371EB4(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void sub_0014EA9C(u32, u32, u32);
extern const Unk_TextTable data_0058BB0C;
}
static u32 At(const u32* files, u32 at) {
    return files[at];
}
extern "C" void sub_00344608(void* view) {
    void* list = sub_004C4DE0(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 7; i++) {
        u32 text = data_0058BB0C.rows[i].text;
        if (data_0058BB0C.rows[i].pane == -1) {
            first++;
            second++;
            third++;
            fourth++;
            fifth++;
        } else {
            u32 file = At(data_0058BB0C.files, i);
            first += sub_00371EB4(list, i + 8, 5, 1, file, text);
            second += sub_00371EB4(list, i + 0x22, 1, 1, file, text);
            third += sub_00371EB4(list, i + 0x3C, 7, 1, file, text);
            fourth += sub_00371EB4(list, i + 0x56, 0, 1, file, text);
            fifth += sub_00371EB4(list, i + 0x70, 4, 1, file, text);
        }
    }
    if (first != 7 || second != 7 || third != 7 || fourth != 7 || fifth != 7) {
        sub_0014EA9C(0, 0, 0);
    }
}
