// file: src/main/unsorted/f_DllSparring_00010DE0__DllSparring_0x00010DE0.cpp
// The same shape as DllSparring:0x00010DA0 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_SparVec4 {
    f32 x, y, z, w;
};

struct Unk_SparMatrix {
    f32 m[3][4];
};

class Unk_SparObject {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* a, const void* b, const void* c);
    virtual void vf3();
    virtual void vf4(u32 a, u32 b);
    virtual void vf5(u32 a);
    virtual void vf6(f32 a);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a, s32 b, u32 c, s32 d);
    virtual void vf10(u32 a);
    virtual void vf11();
    virtual void vf12(const Unk_SparVec4* a, u32 b);
    virtual void vf13(const Unk_SparVec4* a, f32 b);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a);
    virtual void vf17();
    virtual void vf18(u32 a);
    virtual u32 vf19();
    virtual void vf20(s32 a, u32 b, u32 c);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_SparMatrix* vf26(u32 a);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u32 a, u32 b);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);

    u8 pad_4[0xB4];
    s32 unk_B8;
};

void* f_DllSparring_00000180(u32 size);
void* f_DllSparring_00009E68(void* self);
//! DllSparring:0x00010DE0 f_DllSparring_00010DE0 set=fpreg
void* f_DllSparring_00010DE0(u32 a, u32 b, u32 c) {
    void* memory = f_DllSparring_00000180(0xA4);
    void* actor = memory != 0 ? f_DllSparring_00009E68(memory) : 0;
    static_cast<Unk_SparObject*>(actor)->vf5(c);
    return actor;
}
