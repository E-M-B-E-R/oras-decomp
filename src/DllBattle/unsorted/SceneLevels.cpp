#include "types.h"

// The highest level among the models of the other side
// (all names are guesses).

struct Unk_Model;
struct Unk_Scene;

struct Unk_Model {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();

    u8 unk_4[0x178];
    u8 level;
};

struct Unk_Scene {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual u32 v64();

    u8 unk_4[0xFC];
    Unk_Model* list[6];
};

//! DllBattle:0x0005C1B8 f_DllBattle_0005C1B8 set=fpreg
extern "C" u8 f_DllBattle_0005C1B8(Unk_Scene* me) {
    u8 top = 0;
    if (me->v64() == 4) {
        if (me->list[1] != 0 && me->list[1]->v98() && me->list[1]->level > top) {
            top = me->list[1]->level;
        }
        if (me->list[2] != 0 && me->list[2]->v98() && me->list[2]->level > top) {
            top = me->list[2]->level;
        }
        if (me->list[3] != 0 && me->list[3]->v98() && me->list[3]->level > top) {
            top = me->list[3]->level;
        }
        if (me->list[4] != 0 && me->list[4]->v98() && me->list[4]->level > top) {
            top = me->list[4]->level;
        }
        if (me->list[5] != 0 && me->list[5]->v98() && me->list[5]->level > top) {
            top = me->list[5]->level;
        }
    } else {
        if (me->list[1] != 0 && me->list[1]->v98() && me->list[1]->level > top) {
            top = me->list[1]->level;
        }
        if (me->list[3] != 0 && me->list[3]->v98() && me->list[3]->level > top) {
            top = me->list[3]->level;
        }
        if (me->list[5] != 0 && me->list[5]->v98() && me->list[5]->level > top) {
            top = me->list[5]->level;
        }
    }
    return top;
}
