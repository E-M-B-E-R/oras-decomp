// file: src/main/unsorted/sub_003B0830__0x003B0830.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x003B0830 sub_003B0830
class t_0014EA9C { public: ~t_0014EA9C(); u32 unk_0; };
extern "C" t_0014EA9C* data_0062B390;
extern "C" void sub_003B0830() {
    if (data_0062B390 != 0) {
        delete data_0062B390;
        data_0062B390 = 0;
    }
}
