// file: src/main/unsorted/sub_003B5EBC__0x003B5EBC.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! 0x003B5EBC sub_003B5EBC
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
struct Unk_Shared {
    Unk_Owned* unk_0;
    Unk_Owned* unk_4;
    Unk_Owned* unk_8;
};
extern "C" Unk_Shared data_00617A6C;
extern "C" void sub_003B5F54();
extern "C" void sub_003B5EBC() {
    if (data_00617A6C.unk_0 != 0) {
        delete data_00617A6C.unk_0;
        data_00617A6C.unk_0 = 0;
    }
    if (data_00617A6C.unk_4 != 0) {
        delete data_00617A6C.unk_4;
        data_00617A6C.unk_4 = 0;
    }
    if (data_00617A6C.unk_8 != 0) {
        delete data_00617A6C.unk_8;
        data_00617A6C.unk_8 = 0;
    }
    sub_003B5F54();
}
