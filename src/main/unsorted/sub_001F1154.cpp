// file: src/main/unsorted/sub_001F1154__0x001F1154.cpp
// The same shape as 0x0012873C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001F1154 sub_001F1154
extern "C" void sub_0014EA9C(u32 a, u32 b);
class t_005D4858 {
public:
    t_005D4858() { sub_0014EA9C(0, 0x400007E); }
    virtual ~t_005D4858();
};
inline void* operator new(__typeof__(sizeof(0)), void* place) { return place; }
extern "C" t_005D4858* sub_001F1154(t_005D4858* self) {
    new (self) t_005D4858();
    return self;
}
