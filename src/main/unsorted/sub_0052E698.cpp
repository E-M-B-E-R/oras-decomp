// file: src/main/unsorted/sub_0052E698__0x0052E698.cpp
// The same code as 0x0052E268, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052E698 sub_0052E698 set=fpreg
extern "C" void sub_0017E9BC(void* mutex);
extern "C" void sub_0017EA10(void* mutex);
struct Unk_Lock {
    explicit Unk_Lock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() {
        if (m_held) {
            sub_0017EA10(m_mutex);
        }
    }
    void* m_mutex;
    bool m_held;
};
struct Unk_TreeNode {
    u32 colour;
    Unk_TreeNode* parent;
    Unk_TreeNode* left;
    Unk_TreeNode* right;
    u32 key;
};
struct Unk_Tree;
extern "C" void sub_001899A4(Unk_TreeNode** next, Unk_Tree* tree, Unk_TreeNode** at);
struct Unk_Tree {
    Unk_TreeNode* LowerBound(const u32& key) {
        Unk_TreeNode* found = head;
        Unk_TreeNode* at = head->parent;
        while (at != 0) {
            if (!(at->key < key)) {
                found = at;
                at = at->left;
            } else {
                at = at->right;
            }
        }
        return found;
    }
    Unk_TreeNode* Find(const u32& key) {
        Unk_TreeNode* found = LowerBound(key);
        Unk_TreeNode* end = head;
        if (found == end || key < found->key) {
            found = end;
        }
        return found;
    }
    u8 pad_0[0x10];
    Unk_TreeNode* head;
};
struct Unk_ThreadList {
    u8 pad_0[0x10];
    u8 mutex[0x30];
    Unk_Tree tree;
};
extern "C" void sub_0052E698(Unk_ThreadList* me, u32 key) {
    Unk_Lock lock(me->mutex);
    Unk_TreeNode* at;
    Unk_TreeNode* next;
    Unk_TreeNode* found;
    found = me->tree.Find(key);
    Unk_TreeNode* end = me->tree.head;
    if (found != end) {
        at = found;
        sub_001899A4(&next, &me->tree, &at);
    }
}
