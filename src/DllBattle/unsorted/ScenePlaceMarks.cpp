#include "types.h"
#include "Unk_Vector3.h"

// Where a thing of the battle scene is drawn, and how large (all names are guesses).

struct Unk_Marked {
    u32 unk_0;
    u32 low : 24;
    u32 kind : 8;
};
struct Unk_Scene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual const Unk_Marked* v73();
    virtual void v74();
    virtual bool v75();
};
struct Unk_Holder {
    u8 unk_0[0x40];
    void* unk_40;
};
struct Unk_Marks {
    u8 unk_0[0x1C];
    u8 unk_1C;
    u8 unk_1D;
};
struct Unk_Watch {
    u32 a;
    u32 b;
};
struct Unk_Status {
    u8 unk_0[0x10];
    f32 unk_10;
};
struct Unk_Rec {
    Unk_Scene* scene;
    Unk_Holder* holder;
    void* unk_8;
    u32 unk_C;
    Unk_Marks* marks;
    u8 unk_14[8];
    u8 on;
    u8 unk_1D[0xB];
    u8 unk_28;
    u8 unk_29;
    f32 unk_2C;
};
extern "C" {
extern Unk_Status data_DllBattle_00109364;
f32 f_DllBattle_00000640(Unk_Marks*);
void f_DllBattle_000005A8(Unk_Watch*);
void f_DllBattle_000005B0(Unk_Watch*);
void f_DllBattle_000005C0(Unk_Watch*);
void f_DllBattle_00000648(void*, const Vec3*);
void f_DllBattle_00000650(void*, const Vec3*, const u8*);
}

static u32 KindOf(const Unk_Marked* mark) {
    return mark->kind;
}

//! DllBattle:0x00014634 f_DllBattle_00014634
extern "C" void f_DllBattle_00014634(Unk_Rec* me) {
    if (me->on == 0 || !me->scene->v75()) {
        return;
    }
    Unk_Vector3 at(0.0f, 0.0f, 0.0f);
    if (me->holder != 0 && me->holder->unk_40 != 0 && me->scene->v75() && KindOf(me->scene->v73()) != 0x25) {
        me->unk_28 = me->marks->unk_1C;
        me->unk_29 = me->marks->unk_1D;
        me->unk_2C = f_DllBattle_00000640(me->marks);
        if (me->unk_2C != data_DllBattle_00109364.unk_10) {
            data_DllBattle_00109364.unk_10 = me->unk_2C;
        }
    }
    Unk_Watch watch;
    f_DllBattle_000005A8(&watch);
    f_DllBattle_000005B0(&watch);
    f_DllBattle_00000648(me->unk_8, &at);
    f_DllBattle_00000650(me->holder, &at, &me->unk_28);
    f_DllBattle_000005C0(&watch);
}
