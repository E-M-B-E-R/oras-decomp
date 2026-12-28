// file: src/main/unsorted/_ZN3gfl3grp3g3d13ObjectManagerD1Ev__0x0037A740.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x0037A740 _ZN3gfl3grp3g3d13ObjectManagerD1Ev set=fpreg
struct Unk_Array {
    ~Unk_Array() {
        if (items != 0) {
            delete items;
            items = 0;
        }
        count = 0;
        size = 0;
    }
    u8* items;
    u32 count;
    u32 size;
};
struct Unk_Buffer {
    ~Unk_Buffer() { ::operator delete(memory); }
    u32 unk_0;
    void* memory;
};
namespace gfl { namespace grp { namespace g3d {
class ObjectManager {
public:
    virtual ~ObjectManager();
    u32 unk_4[2];
    ::Unk_Array* m_C;
    ::Unk_Buffer* m_10;
};
ObjectManager::~ObjectManager() {
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
}
} } }
