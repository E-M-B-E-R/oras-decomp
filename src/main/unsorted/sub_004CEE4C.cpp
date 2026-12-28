// file: src/main/unsorted/sub_004CEE4C__0x004CEE4C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! 0x004CEE4C sub_004CEE4C
struct Unk_Kind {
    const Unk_Kind* unk_0;
};
class Unk_Node {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const Unk_Kind* GetKind();
};
struct Unk_SceneNode {
    u8 pad_0[0x20];
    Unk_Node* unk_20;
};
extern "C" const Unk_Kind data_006172E0;
static inline Unk_Node* Cast(Unk_Node* part, const Unk_Kind* wanted) {
    Unk_Node* none = 0;
    if (part != 0) {
        const Unk_Kind* kind = part->GetKind();
        do {
            if (kind == wanted) {
                return part;
            }
            kind = kind->unk_0;
        } while (kind != 0);
    }
    return none;
}
extern "C" Unk_Node* sub_004CEE4C(Unk_SceneNode* a0) {
    return Cast(a0->unk_20, &data_006172E0);
}
