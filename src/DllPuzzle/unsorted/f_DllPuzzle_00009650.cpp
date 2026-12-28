// file: src/main/unsorted/f_DllPuzzle_00009650__DllPuzzle_0x00009650.cpp
#include "types.h"

// The parts of a puzzle page and how they are made.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Size {
    u32 unk_0;
    u32 unk_4;

    Unk_Size() {}
    Unk_Size(u32 x, u32 y) : unk_0(x), unk_4(y) {}
    void Set(u32 x, u32 y) {
        unk_0 = x;
        unk_4 = y;
    }
};

struct Unk_ViewSetup {
    u32 unk_0;
    u32 unk_4;
    Unk_Size unk_8;
    Unk_Size unk_10;
    Unk_Size unk_18;
    Unk_Size unk_20;
    Unk_Size unk_28;
    Unk_Size unk_30;
    bool unk_38;

    Unk_ViewSetup() {
        unk_4 = 8;
        unk_8.Set(0x100, 0x100);
        unk_10.Set(0x40, 0x40);
        unk_18.Set(0x40, 0x40);
        unk_20.Set(0x100, 0x100);
        unk_28.Set(0x100, 0x80);
        unk_30.Set(0x100, 0x100);
        unk_38 = true;
    }
};

struct Unk_Kind {
    u32 unk_0;
};

struct Unk_Kinds {
    u32 unk_0[2];
    Unk_Kind unk_8;
};

struct Unk_Owner {
    u8 pad_0[0x1C];
    u32 unk_1C;
};

struct Unk_From {
    Unk_Size unk_0;
    Unk_Owner* unk_8;
    u32 unk_C;
};

struct Unk_Puzzle {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    Unk_Size unk_C;
    Unk_Owner* unk_14;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    void* unk_24;
    void* unk_28;
    u32 unk_2C;
    void* unk_30;
    void* unk_34;
    bool unk_38;
    u8 pad_39[0x3];
    Unk_Size unk_3C;
};

extern const Unk_Kinds data_DllPuzzle_0000D000;

extern "C" {
void* f_DllPuzzle_000002C8(void* a0);
void f_DllPuzzle_00000940(void* a0, u32 a1);
void f_DllPuzzle_00000948(void* a0, u32 a1);
void* f_DllPuzzle_00000288(u32 a0, void* a1);
void* f_DllPuzzle_00000950(void* a0, void* a1, u32 a2, const Unk_ViewSetup* a3);
void* f_DllPuzzle_00000958(void* a0, const Unk_Kind* a1, void* a2, u32 a3);
const void* f_DllPuzzle_00000960(u32 a0);
void* f_DllPuzzle_00000968(void* a0, const void* a1, u32 a2, void* a3, u32 a4, u32 a5);
void* f_DllPuzzle_00000970(void* a0, void* a1);
void* f_DllPuzzle_00000978(void* a0);
void f_DllPuzzle_000092E0(Unk_Puzzle* a0);
void* f_DllPuzzle_00000980(void* a0);
void f_DllPuzzle_00009534(Unk_Puzzle* a0);
void* f_DllPuzzle_000001C8(void* a0);
void* f_DllPuzzle_00000988(void* a0);
void f_DllPuzzle_00000990(void* a0, void* a1, u32 a2, void* a3, u32 a4);
}

//! DllPuzzle:0x00009650 f_DllPuzzle_00009650 set=fpreg
static inline void* MakeView(Unk_Puzzle* puzzle) {
    Unk_ViewSetup setup;
    setup.unk_0 = 0x200;
    void* view = f_DllPuzzle_00000288(0x6C, puzzle->unk_0);
    if (view != 0) {
        view = f_DllPuzzle_00000950(view, puzzle->unk_8, puzzle->unk_C.unk_0, &setup);
    }
    return view;
}

static inline void* MakeKind(Unk_Puzzle* puzzle) {
    Unk_Kind kind = data_DllPuzzle_0000D000.unk_8;
    void* made = f_DllPuzzle_00000288(4, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000958(made, &kind, puzzle->unk_8, puzzle->unk_C.unk_0);
    }
    return made;
}

extern "C" Unk_Puzzle* f_DllPuzzle_00009650(Unk_Puzzle* puzzle, void* heap, void* a2, void* a3, const Unk_From from) {
    puzzle->unk_0 = heap;
    puzzle->unk_4 = a2;
    puzzle->unk_8 = a3;
    puzzle->unk_C = from.unk_0;
    puzzle->unk_14 = from.unk_8;
    puzzle->unk_18 = 0;
    puzzle->unk_1C = 0;
    puzzle->unk_20 = 0;
    puzzle->unk_24 = 0;
    puzzle->unk_2C = from.unk_C;
    puzzle->unk_30 = 0;
    puzzle->unk_34 = 0;
    puzzle->unk_38 = false;
    puzzle->unk_3C.Set(0, 2);
    f_DllPuzzle_00000940(f_DllPuzzle_000002C8(puzzle->unk_14), puzzle->unk_C.unk_0);
    f_DllPuzzle_00000948(puzzle->unk_8, puzzle->unk_C.unk_0);
    puzzle->unk_18 = MakeView(puzzle);
    puzzle->unk_1C = MakeKind(puzzle);
    void* made = f_DllPuzzle_00000288(0x28, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000968(made, f_DllPuzzle_00000960(8), 0x69, puzzle->unk_0, 1, 5);
    }
    puzzle->unk_20 = made;
    made = f_DllPuzzle_00000288(0x28, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000970(made, puzzle->unk_0);
    }
    puzzle->unk_24 = made;
    made = f_DllPuzzle_00000288(0x54, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000978(made);
    }
    puzzle->unk_30 = made;
    f_DllPuzzle_000092E0(puzzle);
    made = f_DllPuzzle_00000288(0xB0, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000980(made);
    }
    puzzle->unk_34 = made;
    f_DllPuzzle_00009534(puzzle);
    void* manager = f_DllPuzzle_000001C8(puzzle->unk_14);
    made = f_DllPuzzle_00000288(0x68, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000988(made);
    }
    puzzle->unk_28 = made;
    f_DllPuzzle_00000990(made, puzzle->unk_8, puzzle->unk_C.unk_0, manager, puzzle->unk_14->unk_1C);
    return puzzle;
}
