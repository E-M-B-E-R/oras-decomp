// file: src/main/unsorted/sub_004787F4__0x004787F4.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! 0x004787F4 sub_004787F4
struct Unk_Shared {
    Unk_Owned* unk_0;
    Unk_Owned* unk_4;
    Unk_Owned* unk_8;
    Unk_Owned* unk_C;
};
extern "C" Unk_Shared data_005F493C;
extern "C" void sub_004787F4() {
    if (data_005F493C.unk_0 != 0) {
        delete data_005F493C.unk_0;
        data_005F493C.unk_0 = 0;
    }
    if (data_005F493C.unk_4 != 0) {
        delete data_005F493C.unk_4;
        data_005F493C.unk_4 = 0;
    }
    if (data_005F493C.unk_8 != 0) {
        delete data_005F493C.unk_8;
        data_005F493C.unk_8 = 0;
    }
    if (data_005F493C.unk_C != 0) {
        delete data_005F493C.unk_C;
        data_005F493C.unk_C = 0;
    }
}
