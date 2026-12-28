// file: src/main/unsorted/_ZN6netapp3pss21PssInformationMessageD0Ev__0x004413FC.cpp
#include "types.h"
// The class is the game's (RTTI); the other names are guesses.
struct t_00120D7C { ~t_00120D7C(); };  // known by its destructor
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Node;
extern "C" void sub_00134924(void* tree, Unk_Node* root, Unk_Node** holder);
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
struct Unk_Tree {
    u32 unk_0;
    Unk_Node* m_root;
};
static void Erase(Unk_Node** holder, Unk_Tree& tree) {
    sub_00134924(&tree, *holder, holder);
}
namespace netapp {
namespace pss {
class PssInformationMessage {
public:
    virtual ~PssInformationMessage();
    u8 pad_4[8];
    ::Unk_Owned* unk_C;
    ::t_00120D7C* unk_10;
    ::Unk_Owned* unk_14;
    ::Unk_Owned* unk_18;
    u8 pad_1C[0x34];
    ::Unk_Tree unk_50;
};
//! 0x004413FC _ZN6netapp3pss21PssInformationMessageD0Ev
PssInformationMessage::~PssInformationMessage() {
    if (unk_14 != 0) {
        delete unk_14;
        unk_14 = 0;
    }
    SafeDelete(unk_18);
    SafeDelete(unk_C);
    SafeDelete(unk_10);
    Erase(&unk_50.m_root, unk_50);
}
} }
