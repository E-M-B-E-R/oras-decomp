// file: src/main/unsorted/sub_004E7E18__0x004E7E18.cpp
// The same shape as 0x004E7C68 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E7E18 sub_004E7E18 set=fpreg
class Unk_Shape {
public:
    virtual void more0();
    virtual void more1();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void vf50(); virtual void vf51();
    virtual f32 vf52(s32 at);
};
struct Unk_State { u8 pad_0[0x18]; u8 m_kind; };
struct Unk_Fixed { u8 pad_0[0x20]; f32 m_value; };
struct Unk_Body {
    u8 pad_0[0x1C]; Unk_Fixed* m_fixed; u8 pad_20[8]; void** unk_28; void** unk_2C; u8 pad_30[0x5C]; Unk_State* m_state;
};
extern "C" u32 sub_004E7DBC(Unk_Body*);
extern "C" bool sub_004E7F3C(Unk_Body*, u32 kind, u32* iterator, Unk_Shape** shape, s32* at);
extern "C" f32 sub_004E7E18(Unk_Body* body) {
    if (body->m_state != 0 && body->m_state->m_kind == 6) {
        if (body->m_fixed != 0) {
            return body->m_fixed->m_value;
        }
        u32 slot = sub_004E7DBC(body);
        if (body->unk_28 != 0) {
            void* target = body->unk_28[slot];
            u32 iterator = 0;
            bool more;
            do {
                Unk_Shape* shape = 0;
                s32 at = -1;
                more = sub_004E7F3C(body, 0, &iterator, &shape, &at);
                if (shape != 0 && target != 0) {
                    return shape->vf52(at);
                }
            } while (more);
        }
        if (body->unk_2C != 0) {
            void* target = body->unk_2C[slot];
            u32 iterator = 0;
            bool more;
            do {
                Unk_Shape* shape = 0;
                s32 at = -1;
                more = sub_004E7F3C(body, 2, &iterator, &shape, &at);
                if (shape != 0 && target != 0) {
                    return shape->vf52(at);
                }
            } while (more);
        }
    }
    return 0.0f;
}
