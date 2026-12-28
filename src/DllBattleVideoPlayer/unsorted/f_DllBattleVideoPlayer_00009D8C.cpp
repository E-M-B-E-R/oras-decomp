// file: src/main/unsorted/_ZN2nn3nex30_DDL_DataStorePreparePostParamD1Ev__DllBattleVideoPlayer_0x00009D8C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
void f_DllBattleVideoPlayer_00000180(void*);
class t_DllBattleVideoPlayer_000005A0 {
public:
    ~t_DllBattleVideoPlayer_000005A0();
    u8 pad_0[0xc];
};
class t_DllBattleVideoPlayer_00000768 {
public:
    ~t_DllBattleVideoPlayer_00000768();
    u8 pad_0[0x20];
};
template <class T>
static void Unk_Destroy(T* first, T* last) {
    while (first != last) {
        T* p = first;
        p->~T();
        ++first;
    }
}
template <class T>
class Unk_qVector {
public:
    ~Unk_qVector() {
        Unk_Destroy(m_begin, m_end);
        f_DllBattleVideoPlayer_00000180(m_begin);
    }
    T* m_begin;
    T* m_end;
    T* m_cap;
};
template <class T>
class Unk_qHold {
public:
    ~Unk_qHold() {
    }
    Unk_qVector<T> list;
};
class Unk_PostParamItem8 {
public:
    virtual ~Unk_PostParamItem8();
    u8 pad_4[4];
};
class Unk_PostParamItem28 {
public:
    virtual ~Unk_PostParamItem28();
    u8 pad_4[0x24];
};
class Unk_qList {
public:
    ~Unk_qList() {
        f_DllBattleVideoPlayer_00000180(m_begin);
    }
    void* m_begin;
    void* m_end;
    void* m_cap;
};
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
class _DDL_DataStorePermission : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    Unk_qList m_8;
    virtual ~_DDL_DataStorePermission() {
    }
};
class _DDL_DataStorePreparePostParam : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStorePreparePostParam();
    u8 pad_4[4];
    t_DllBattleVideoPlayer_000005A0 m_8;
    t_DllBattleVideoPlayer_00000768 m_14;
    _DDL_DataStorePermission m_34;
    _DDL_DataStorePermission m_48;
    u8 pad_5c[0xc];
    Unk_qHold<Unk_PostParamItem8> m_68;
    Unk_qHold<Unk_PostParamItem28> m_74;
};
//! DllBattleVideoPlayer:0x00009D8C _ZN2nn3nex30_DDL_DataStorePreparePostParamD1Ev set=fpreg
_DDL_DataStorePreparePostParam::~_DDL_DataStorePreparePostParam() {
}
}
}
