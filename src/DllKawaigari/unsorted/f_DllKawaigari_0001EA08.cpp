// file: src/main/unsorted/_ZN9kawaigari20BaseCommandCharacterD1Ev__DllKawaigari_0x0001EA08.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x0001EA08 _ZN9kawaigari20BaseCommandCharacterD1Ev set=fpreg
extern "C" void f_DllKawaigari_00000310(void* memory);
extern "C" void f_DllKawaigari_00000318(void* motion);

// the base class gfl::motion::MotionBase, named after the import stub of its destructor
class t_DllKawaigari_00000320 {
public:
    virtual ~t_DllKawaigari_00000320();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf8(u32, u32, u32);
    u8 unk_4[0x22];
    u8 m_count;  // +0x26
    u8 unk_27[0x54 - 0x27];
};

namespace proj { namespace motion {
struct Unk_List {
    void* m_items;
    u32 m_count;
    void Clear() { f_DllKawaigari_00000310(m_items); m_items = 0; m_count = 0; }
    ~Unk_List() { Clear(); }
};
struct Unk_Table {
    u32 unk_0;
    void* m_items;  // +0x4
    u8 unk_8[0x10];
    u8 m_count;     // +0x18
    void Clear() { f_DllKawaigari_00000310(m_items); m_items = 0; m_count = 0; }
    ~Unk_Table() { Clear(); }
};
struct Unk_Flags {
    void* m_items;
    u8 m_count;
    void Clear() { f_DllKawaigari_00000310(m_items); m_items = 0; m_count = 0; }
    ~Unk_Flags() { Clear(); }
};
class MotionModel : public t_DllKawaigari_00000320 {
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
    virtual ~Motion() { f_DllKawaigari_00000318(this); }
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
    virtual ~BaseMotionCharacter() {
        if (m_extras != 0) {
            for (s32 i = 0; i < m_count; i++) {
                if (m_extras[i] != 0) {
                    delete m_extras[i];
                    m_extras[i] = 0;
                }
            }
            f_DllKawaigari_00000310(m_extras);
            m_extras = 0;
        }
    }
    virtual void vf4(u32);
    virtual void vf5();
    Unk_Extra** m_extras;  // +0x174
    u8 unk_178[0x1B8 - 0x178];
};
} }

namespace kawaigari {
class BaseCommandCharacter : public proj::motion::BaseMotionCharacter {
public:
    virtual ~BaseCommandCharacter();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf9();
    proj::motion::Unk_Extra* m_command;  // +0x1B8
};
BaseCommandCharacter::~BaseCommandCharacter() {
    delete m_command;
}
}
