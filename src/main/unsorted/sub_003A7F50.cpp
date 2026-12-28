// file: src/main/unsorted/_ZN3gfl4base16AutoStackManagerD1Ev__0x003A7F50.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x003A7F50 _ZN3gfl4base16AutoStackManagerD1Ev
class t_001FC054 {  // nn::os::SimpleAutoStackManagerBase, known by its destructor
public:
    virtual ~t_001FC054();
    u8 pad_4[0xC];
};
class Unk_StackHeap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern "C" void sub_001FBFD8(void*);
namespace gfl { namespace base {
class AutoStackManager : public ::t_001FC054 {
public:
    virtual ~AutoStackManager();
    ::Unk_StackHeap* m_10;
};
AutoStackManager::~AutoStackManager() {
    sub_001FBFD8(this);
    if (m_10 != 0) {
        m_10->vf3();
        m_10 = 0;
    }
}
} }
