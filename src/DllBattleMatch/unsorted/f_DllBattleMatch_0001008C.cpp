// file: src/main/unsorted/_ZN2nn3nex30_DDL_DataStorePreparePostParamD1Ev__DllBattleMatch_0x0001008C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
void f_DllBattleMatch_0000018C(void*);
class t_DllBattleMatch_00000A0C {
public:
    ~t_DllBattleMatch_00000A0C();
    u8 pad_0[0xc];
};
class t_DllBattleMatch_00000B6C {
public:
    ~t_DllBattleMatch_00000B6C();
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
        f_DllBattleMatch_0000018C(m_begin);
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
        f_DllBattleMatch_0000018C(m_begin);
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
    t_DllBattleMatch_00000A0C m_8;
    t_DllBattleMatch_00000B6C m_14;
    _DDL_DataStorePermission m_34;
    _DDL_DataStorePermission m_48;
    u8 pad_5c[0xc];
    Unk_qHold<Unk_PostParamItem8> m_68;
    Unk_qHold<Unk_PostParamItem28> m_74;
};
//! DllBattleMatch:0x0001008C _ZN2nn3nex30_DDL_DataStorePreparePostParamD1Ev set=fpreg
_DDL_DataStorePreparePostParam::~_DDL_DataStorePreparePostParam() {
}
}
}
