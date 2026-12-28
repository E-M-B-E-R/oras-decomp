// file: src/main/unsorted/f_DllContestOhirome_000010D8__DllContestOhirome_0x000010D8.cpp
// The same code as DllContest:0x0000E9E8, for other callees and data; type and field names are guesses.
#include "types.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
//! DllContestOhirome:0x000010D8 f_DllContestOhirome_000010D8 set=fpreg
class Unk_Model {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void SetPlace(const Vec3* at);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void SetTurn(f32 x, f32 y, f32 z);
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
    virtual void SetAngle(f32 angle);
};
class Unk_Viewer {
public:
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
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void GetPlace(u8 i, Vec3* at, s32* angle);
    u8 unk_4[0xFC];
    Unk_Model* models[21];
    Unk_Model* shadows[93];
    s32 count;
};
extern "C" void f_DllContestOhirome_000010D8(Unk_Viewer* me) {
    for (s32 i = 0; i < me->count; i++) {
        Vec3 at;
        s32 angle;
        me->GetPlace(i, &at, &angle);
        me->models[i]->SetPlace(&at);
        me->models[i]->SetTurn(0.0f, 0.0f, 0.0f);
        me->models[i]->SetAngle(angle);
        if (me->shadows[i] != 0) {
            at.y = -1.0f;
            me->shadows[i]->SetPlace(&at);
            me->shadows[i]->SetAngle(angle + 180);
        }
    }
}
