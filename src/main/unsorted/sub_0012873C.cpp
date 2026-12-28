// file: src/main/unsorted/sub_0012873C__0x0012873C.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0012873C sub_0012873C
extern "C" void sub_0014EA9C(u32 a, u32 b);
class t_005DCA84 {
public:
    t_005DCA84() { sub_0014EA9C(0, 0x04000253); }
    virtual ~t_005DCA84();
};
inline void* operator new(__typeof__(sizeof(0)), void* place) { return place; }
extern "C" t_005DCA84* sub_0012873C(t_005DCA84* self) {
    new (self) t_005DCA84();
    return self;
}
