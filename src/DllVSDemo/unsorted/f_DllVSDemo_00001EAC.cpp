// file: src/main/unsorted/_ZN3app7vs_demo15PokemonListViewD0Ev.cpp
#include "types.h"

// PokemonListView and SubView are the game's names; the other names, the fields and their types are
// guesses: only the offsets are the game's. The base's destructor does nothing.

struct Unk_PokemonListViewChild {
    virtual ~Unk_PokemonListViewChild();
};

template <class T>
inline void Unk_SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace vs_demo {

class SubView {
public:
    virtual bool vf0();
    virtual bool vf1();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual ~SubView() {}
};

class PokemonListView : public SubView {
public:
    virtual ~PokemonListView();

    u32 field_4;
    void* field_8;
    u8 unk_C[0x4];
    u32 field_10;
    void* field_14;
    u8 unk_18[0x4];
    Unk_PokemonListViewChild* m_child;  // +0x1c
};

// deletes the object at +0x1c, if any, and clears the pointer (through a delete-and-clear helper)
//! DllVSDemo:0x00001EAC _ZN3app7vs_demo15PokemonListViewD0Ev
PokemonListView::~PokemonListView() {
    Unk_SafeDelete(m_child);
}

}  // namespace vs_demo
}  // namespace app
