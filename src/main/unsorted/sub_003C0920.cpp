// file: src/main/unsorted/_ZN4proj6motion19BaseMotionCharacterD0Ev__0x003C0920.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

extern "C" void sub_002FF2F8(void* memory);
extern "C" void sub_003C45A0(void* motion);

// the base class gfl::motion::MotionBase, named after the import stub of its destructor
class t_003AF998 {
public:
    virtual ~t_003AF998();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf8(u32, u32, u32);
    u8 unk_4[0x22];
    u8 m_count;  // +0x26
    u8 unk_27[0x44 - 0x27];
    u8* m_buffer;  // +0x44
    u8 unk_48[0x54 - 0x48];
};

namespace proj { namespace motion {
struct Unk_List {
    void* m_items;
    u32 m_count;
    void Clear() { sub_002FF2F8(m_items); m_items = 0; m_count = 0; }
    ~Unk_List() { Clear(); }
};
struct Unk_Table {
    u32 unk_0;
    void* m_items;  // +0x4
    u8 unk_8[0x10];
    u8 m_count;     // +0x18
    void Clear() { sub_002FF2F8(m_items); m_items = 0; m_count = 0; }
    ~Unk_Table() { Clear(); }
};
struct Unk_Flags {
    void* m_items;
    u8 m_count;
    void Clear() { sub_002FF2F8(m_items); m_items = 0; m_count = 0; }
    ~Unk_Flags() { Clear(); }
};
class MotionModel : public t_003AF998 {
public:
    virtual ~MotionModel() { m_list.Clear(); m_table.Clear(); }
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    Unk_List m_list;    // +0x54
    Unk_Table m_table;  // +0x5C
    Unk_Flags m_flags;  // +0x78
};
class Motion : public MotionModel {
public:
    virtual ~Motion() { sub_003C45A0(this); }
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf9();
    u8 unk_80[0x174 - 0x80];
};
struct Unk_Extra {
    virtual ~Unk_Extra();
};
class BaseMotionCharacter : public Motion {
public:
    virtual ~BaseMotionCharacter();
    virtual void vf5();
    virtual void vf4(u32);
    Unk_Extra** m_extras;  // +0x174
    u8 unk_178[0x1B8 - 0x178];
};
} }
//! 0x003C0920 _ZN4proj6motion19BaseMotionCharacterD0Ev set=fpreg
namespace proj { namespace motion {
inline BaseMotionCharacter::~BaseMotionCharacter() {
    if (m_extras != 0) {
        for (s32 i = 0; i < m_count; i++) {
            if (m_extras[i] != 0) {
                delete m_extras[i];
                m_extras[i] = 0;
            }
        }
        sub_002FF2F8(m_extras);
        m_extras = 0;
    }
}
void BaseMotionCharacter::vf5() {
    if (m_buffer != 0) {
        sub_002FF2F8(m_buffer - 8);  // the array starts after its count
    }
}
} }
