// file: src/main/unsorted/f_DllUSPokecen_000002C8__DllUSPokecen_0x000002C8.cpp
#include "types.h"

// Steps of small field events, and the trainer card's main step. The class names in comments are the game's; the
// members and every other name are guesses.

class Unk_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void SetFrame(u32 part, f32 frame);
    virtual void vfD0();
    virtual void SetSpeed(u32 part, f32 speed);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool IsOver(u32 part);
};

struct Unk_Scene {
    u8 pad_0[0x34];
    void* m_models;
};

extern const u8 data_DllUSPokecen_00001000[];

extern "C" {
Unk_Scene* f_DllUSPokecen_00000180(void* field);
void f_DllUSPokecen_00000188(void* models, Unk_Model* model, u32 a2);
void f_DllUSPokecen_00000190(void* models, Unk_Model* model, u32 a2);
void f_DllUSPokecen_00000198(void* models, Unk_Model* model);
}

//! DllUSPokecen:0x000002C8 f_DllUSPokecen_000002C8 set=fpreg
// field::FieldUniqueSequencePokecen
struct Unk_Pokecen {
    u8 pad_0[8];
    void* m_field;
    u8 pad_C[0x10];
    s8 m_state[2];
    u8 pad_1E[6];
    Unk_Model* m_models[2];
};

extern "C" void f_DllUSPokecen_000002C8(Unk_Pokecen* me) {
    void* models = f_DllUSPokecen_00000180(me->m_field)->m_models;
    for (u32 i = 0; i < 2; i++) {
        if (me->m_state[i] == 1) {
            f_DllUSPokecen_00000188(models, me->m_models[i], 0);
            f_DllUSPokecen_00000190(models, me->m_models[i], 9);
            for (u32 part = 0; part < data_DllUSPokecen_00001000[i]; part++) {
                me->m_models[i]->SetFrame(part, 0.0f);
                me->m_models[i]->SetSpeed(part, 1.0f);
            }
            me->m_state[i] = 2;
        }
        if (me->m_state[i] == 2) {
        if (me->m_models[i]->IsOver(0)) {
            f_DllUSPokecen_00000198(models, me->m_models[i]);
            me->m_state[i] = 0;
        }
        }
    }
}
