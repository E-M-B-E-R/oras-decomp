// file: src/main/unsorted/_ZN21t_DllHeading_00003980D1Ev__DllHeading_0x00003980.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" {
void* f_DllHeading_000002C8(void*);
void* f_DllHeading_00000510(void*);
void f_DllHeading_00000518(void*);
}
struct t_DllHeading_000004F0 { ~t_DllHeading_000004F0(); };  // a member type known by its destructor
struct t_DllHeading_000004F8 { ~t_DllHeading_000004F8(); };  // the same
struct t_DllHeading_00000500 { ~t_DllHeading_00000500(); };  // the same
struct t_DllHeading_00000508 { ~t_DllHeading_00000508(); };  // the same
struct Unk_HeadingPart {
    virtual ~Unk_HeadingPart();
};

// what the parts share; the name gives its destructor's address
struct t_DllHeading_00003980 {
    ~t_DllHeading_00003980();

    u32 unk_0;
    u32 unk_4;
    Unk_HeadingPart* unk_8;
    Unk_HeadingPart* unk_C;
    void* unk_10;
    t_DllHeading_00000508* unk_14;
    t_DllHeading_00000500* m_system;
    t_DllHeading_000004F8* unk_1C;
    u8 pad_20[0x24];
    Unk_HeadingPart* unk_44;
    t_DllHeading_000004F0* unk_48;
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllHeading:0x00003980 _ZN21t_DllHeading_00003980D1Ev
t_DllHeading_00003980::~t_DllHeading_00003980() {
    delete unk_48;
    delete unk_44;
    delete unk_1C;
    delete m_system;
    delete unk_14;
    f_DllHeading_00000518(f_DllHeading_00000510(f_DllHeading_000002C8(unk_10)));
    SafeDelete(unk_8);
    SafeDelete(unk_C);
}
