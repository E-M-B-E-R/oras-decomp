// file: src/main/unsorted/_ZN23t_DllKawaigari_00043B9CD1Ev__DllKawaigari_0x00043B9C.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllKawaigari:0x00043B9C _ZN23t_DllKawaigari_00043B9CD1Ev
extern "C" void f_DllKawaigari_00000310(void*);
extern "C" void f_DllKawaigari_00000488(void*);
class t_DllKawaigari_00000D98 {
public:
    ~t_DllKawaigari_00000D98();
    void operator delete(void* memory) { f_DllKawaigari_00000488(memory); }
};
class t_DllKawaigari_00000DA0 {
public:
    ~t_DllKawaigari_00000DA0();
    void operator delete(void* memory) { f_DllKawaigari_00000488(memory); }
};
class t_DllKawaigari_00000DA8 {
public:
    ~t_DllKawaigari_00000DA8();
    void operator delete(void* memory) { f_DllKawaigari_00000488(memory); }
};
class t_DllKawaigari_00000DB0 {
public:
    ~t_DllKawaigari_00000DB0();
    void operator delete(void* memory) { f_DllKawaigari_00000488(memory); }
};
class t_DllKawaigari_00043B9C {
public:
    ~t_DllKawaigari_00043B9C();
    u8 pad_0[0x20];
    t_DllKawaigari_00000DA8* unk_20;
    t_DllKawaigari_00000DA0* unk_24;
    u8 pad_28[8];
    t_DllKawaigari_00000D98* unk_30;
    t_DllKawaigari_00000D98* unk_34;
    void* unk_38;
    Unk_Owned* unk_3C;
    Unk_Owned* unk_40;
    t_DllKawaigari_00000DB0* unk_44;
    Unk_Owned* unk_48;
    u8 pad_4C[0x30];
    Unk_Owned* unk_7C;
    u8 pad_80[0x1C];
    Unk_Owned* unk_9C;
};
t_DllKawaigari_00043B9C::~t_DllKawaigari_00043B9C() {
    if (unk_9C != 0) {
        delete unk_9C;
        unk_9C = 0;
    }
    delete unk_48;
    delete unk_7C;
    f_DllKawaigari_00000310(unk_38);
    delete unk_30;
    delete unk_34;
    delete unk_24;
    delete unk_20;
    delete unk_44;
    delete unk_40;
    delete unk_3C;
}
