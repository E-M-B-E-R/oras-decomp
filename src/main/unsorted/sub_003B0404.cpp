// file: src/main/unsorted/sub_003B0404__0x003B0404.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
extern "C" void sub_00139DA4(void* memory);
//! 0x003B0404 sub_003B0404
class Unk_Reader {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
    u32 unk_4;
};
struct Unk_Work {
    u32 unk_0;
    void* m_4;
    Unk_Reader* m_8;
    u8 pad_C[8];
    void* m_14;
    void* m_18;
    u8 pad_1C[0x10];
    bool m_ready;
};
extern "C" void sub_00409CD8();
extern "C" void sub_001608E0(void* holder);
extern "C" void sub_003B0404(Unk_Work* work) {
    if (work->m_ready) {
        sub_00409CD8();
        if (work->m_14 != 0) {
            sub_00139DA4(work->m_14);
            work->m_14 = 0;
        }
        if (work->m_18 != 0) {
            sub_00139DA4(work->m_18);
            work->m_18 = 0;
        }
        if (work->m_8 != 0) {
            sub_001608E0(&work->m_8->unk_4);
            if (work->m_8 != 0) {
                work->m_8->Release();
                work->m_8 = 0;
            }
        }
        if (work->m_4 != 0) {
            sub_00139DA4(work->m_4);
            work->m_4 = 0;
        }
        work->m_ready = false;
    }
}
