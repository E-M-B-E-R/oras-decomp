// file: src/main/unsorted/sub_0026D1B4__0x0026D1B4.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0026D1B4 sub_0026D1B4
struct Unk_Globals { u8 unk_0[0x150]; void* current; };
extern "C" Unk_Globals data_006124E0;
extern "C" bool sub_0026D1B4() {
    if (data_006124E0.current != 0) {
        data_006124E0.current = 0;
        return true;
    }
    return false;
}
