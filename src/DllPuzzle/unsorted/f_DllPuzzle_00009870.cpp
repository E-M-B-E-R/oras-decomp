// file: src/main/unsorted/_ZN20t_DllPuzzle_00009870D1Ev__DllPuzzle_0x00009870.cpp
#include "types.h"
// What the parts of the puzzle share; names are guesses, a t_ name gives the destructor's address.
struct t_DllPuzzle_000009A0 { ~t_DllPuzzle_000009A0(); };
struct t_DllPuzzle_000009A8 { ~t_DllPuzzle_000009A8(); };
struct t_DllPuzzle_000009B0 { ~t_DllPuzzle_000009B0(); };
struct t_DllPuzzle_000009B8 { ~t_DllPuzzle_000009B8(); };
struct Unk_PuzzlePart { virtual ~Unk_PuzzlePart(); };
extern "C" {
void f_DllPuzzle_00000998(void*);
void* f_DllPuzzle_000002C8(void*);
void* f_DllPuzzle_000009C0(void*);
void f_DllPuzzle_000009C8(void*);
}
struct t_DllPuzzle_00009870 {
    ~t_DllPuzzle_00009870();
    u8 pad_0[0x14];
    void* unk_14;
    t_DllPuzzle_000009B8* unk_18;
    t_DllPuzzle_000009B0* unk_1C;
    Unk_PuzzlePart* unk_20;
    t_DllPuzzle_000009A8* unk_24;
    t_DllPuzzle_000009A0* unk_28;
    u8 pad_2C[4];
    Unk_PuzzlePart* unk_30;
    Unk_PuzzlePart* unk_34;
    u8 pad_38[4];
    Unk_PuzzlePart* unk_3C;
};
//! DllPuzzle:0x00009870 _ZN20t_DllPuzzle_00009870D1Ev
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
t_DllPuzzle_00009870::~t_DllPuzzle_00009870() {
    f_DllPuzzle_00000998(unk_28);
    delete unk_28;
    SafeDelete(unk_3C);
    SafeDelete(unk_34);
    SafeDelete(unk_30);
    delete unk_24;
    delete unk_20;
    delete unk_1C;
    delete unk_18;
    f_DllPuzzle_000009C8(f_DllPuzzle_000009C0(f_DllPuzzle_000002C8(unk_14)));
}
