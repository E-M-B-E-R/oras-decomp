// file: src/main/unsorted/sub_0028D1F8__0x0028D1F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! 0x0028D1F8 sub_0028D1F8 set=fpreg
class Unk_Node {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual Unk_Node* Next();
    virtual void SetNext(Unk_Node* node);
};
struct Unk_Nodes { u8 pad_0[0x9C]; Unk_Node* first; u32 count; };
extern "C" Unk_Nodes data_006124E0;
extern "C" void sub_0028D1F8(void* self, Unk_Node* node) {
    Unk_Node* at = data_006124E0.first;
    if (at == 0) {
        data_006124E0.first = node;
        data_006124E0.count = 1;
    } else {
        while (at->Next() != 0) {
            at = at->Next();
        }
        at->SetNext(node);
        data_006124E0.count++;
    }
}
