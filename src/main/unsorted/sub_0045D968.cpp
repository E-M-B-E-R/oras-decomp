// file: src/main/unsorted/sub_0045D968__0x0045D968.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x0045D968 sub_0045D968
class Unk_Source {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Close();
};
extern "C" void sub_0045E030(void* self, Unk_Source* source);
extern "C" void sub_0045D6BC(void* self, u32, u32, u32, Unk_Source* source);
extern "C" bool sub_0045D968(void* self, u32 a1, Unk_Source* source) {
    sub_0045E030(self, source);
    source->Close();
    sub_0045D6BC(self, 0xf, 5, a1, source);
    return true;
}
