// file: src/main/unsorted/sub_004FA3DC__0x004FA3DC.cpp
// The same code as DllBackGround:0x00004640, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_BssVec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern Unk_BssVec4f data_0062FBD8;
//! 0x004FA3DC sub_004FA3DC
void sub_004FA3DC() {
    data_0062FBD8.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
