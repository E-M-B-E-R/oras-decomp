#include "types.h"
#include "DllBattle/MoveParts.h"
#include "Unk_Vector3.h"

// Starts of things that move in the battle's picture: each one makes a piece of work for the coming frames and the values
// it changes. The transitions are the game's classes; the other names are guesses.

struct Unk_Place {
    Unk_TransVec3 at;
    f32 size;

    Unk_Place() {
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = 0.0f;
        size = 1.0f;
    }
};

struct Unk_Figure {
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
    virtual void v54(u32 part, u32 frame, Unk_Place* to);  // where a part of it is
};

struct Unk_Stage {
    u8 unk_0[0xF4];
    Unk_Figure* figure;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_TransHeap* heap;
    u8 unk_20[0x1D4];
    void* models[7];
    u8 unk_210[0x27C];
    Unk_Stage* stage;
};

struct Unk_Task {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_Tasks;

extern "C" {
Unk_Task* f_DllBattle_00000CB0(void* list, void (*run)(Unk_Task*, void*), u32 size, u32 priority);
void f_DllBattle_000003B8(u32, u32, u32);
f32 f_DllBattle_00000C68(void* model);  // its size
void f_DllBattle_000626B4(Unk_Game* game, Unk_TransVec3* at, Unk_TransVec3* turn, u32 who);
void f_DllBattle_00080254(Unk_Task* task, void* work);
void f_DllBattle_0007E918(Unk_Task* task, void* work);
void f_DllBattle_000377B8(Unk_Task* task, void* work);
void f_DllBattle_0008C8E0(Unk_Task* task, void* work);
void f_DllBattle_0007D400(Unk_Task* task, void* work);
void f_DllBattle_0007E71C(Unk_Task* task, void* work);
}

struct Unk_Tasks {
    Unk_Game* game;
    u8 list[0x38];
    s32 count;

    void* Begin(void (*run)(Unk_Task*, void*), u32 size, u32 priority) {
        Unk_Task* task = f_DllBattle_00000CB0(list, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }
};

// what every piece of work here begins with
struct Unk_MoveWork {
    Unk_Game* game;
    Unk_Tasks* tasks;

    void Start(Unk_Tasks* from) {
        tasks = from;
        game = from->game;
    }
};

struct Unk_WaySizeWork : public Unk_MoveWork {
    void* target;
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x0005D0E8 f_DllBattle_0005D0E8 set=fpreg
extern "C" void f_DllBattle_0005D0E8(Unk_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, f32 start, f32 end, s32 frames) {
    Unk_WaySizeWork* work = static_cast<Unk_WaySizeWork*>(me->Begin(f_DllBattle_00080254, sizeof(Unk_WaySizeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->size = new (heap) Unk_Even(start, end, frames);
}

struct Unk_ChangeWork : public Unk_MoveWork {
    void* target;
    Unk_Change* change;
};

//! DllBattle:0x00034BD4 f_DllBattle_00034BD4 set=fpreg
extern "C" void f_DllBattle_00034BD4(Unk_Tasks* me, void* target, s32 frames, f32 start, f32 end) {
    Unk_ChangeWork* work = static_cast<Unk_ChangeWork*>(me->Begin(f_DllBattle_0007E918, sizeof(Unk_ChangeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->change = new (heap) Unk_Even(start, end, frames);
}

struct Unk_ChangeAtWork : public Unk_MoveWork {
    u32 sound;
    u32 slot;
    u32 mode;
    Unk_Change* change;
};

//! DllBattle:0x00059178 f_DllBattle_00059178 set=fpreg
extern "C" void f_DllBattle_00059178(Unk_Tasks* me, s32 frames, u32 sound, u32 slot, f32 start, f32 end, u32 mode) {
    Unk_ChangeAtWork* work = static_cast<Unk_ChangeAtWork*>(me->Begin(f_DllBattle_000377B8, sizeof(Unk_ChangeAtWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->sound = sound;
    work->slot = slot;
    work->mode = mode;
    work->change = new (heap) Unk_Even(start, end, frames);
}

struct Unk_FigureWork : public Unk_MoveWork {
    Unk_Figure* figure;
    u32 part;
    u32 frame;
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x00034DE0 f_DllBattle_00034DE0 set=fpreg
extern "C" void f_DllBattle_00034DE0(Unk_Tasks* me, Unk_Figure* figure, u32 part, u32 frame, const Unk_TransVec3& to, f32 time, f32 end) {
    Unk_FigureWork* work = static_cast<Unk_FigureWork*>(me->Begin(f_DllBattle_0008C8E0, sizeof(Unk_FigureWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->figure = figure;
    work->part = part;
    work->frame = frame;
    Unk_Place place;
    figure->v54(part, frame, &place);
    Unk_Vector3 from(place.at.x, place.at.y, place.at.z);
    work->way = new (heap) Unk_EvenWay(*reinterpret_cast<const Unk_TransVec3*>(&from), to, static_cast<u32>(time), heap);
    work->size = new (heap) Unk_Even(place.size, end, static_cast<u32>(time));
}

struct Unk_StageWork : public Unk_MoveWork {
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x000351D8 f_DllBattle_000351D8 set=fpreg
extern "C" void f_DllBattle_000351D8(Unk_Tasks* me, const Unk_TransVec3& to, f32 time, f32 end) {
    Unk_StageWork* work = static_cast<Unk_StageWork*>(me->Begin(f_DllBattle_0007D400, sizeof(Unk_StageWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    Unk_Place place;
    me->game->stage->figure->v54(0, 0, &place);
    Unk_Vector3 from(place.at.x, place.at.y, place.at.z);
    work->way = new (heap) Unk_EvenWay(*reinterpret_cast<const Unk_TransVec3*>(&from), to, static_cast<u32>(time), heap);
    work->size = new (heap) Unk_Even(place.size, end, static_cast<u32>(time));
}

// the size a model has now
static f32 Size(const Unk_Game* game, u32 who) {
    return f_DllBattle_00000C68(game->models[who]);
}

struct Unk_ModelWork : public Unk_MoveWork {
    u32 who;
    Unk_Way* at;
    Unk_Way* turn;
    Unk_Change* size;
};

//! DllBattle:0x000616C4 f_DllBattle_000616C4 set=fpreg
extern "C" void f_DllBattle_000616C4(Unk_Tasks* me, const Unk_TransVec3& at, const Unk_TransVec3& turn, s32 frames, u32 kind, u32 who, f32 size) {
    typedef gfl::math::TransVec<gfl::math::TransCurveFast<f32> > Unk_FastWay;
    typedef gfl::math::TransVec<gfl::math::TransCurveSlow<f32> > Unk_SlowWay;
    Unk_TransHeap* heap = me->game->heap;
    Unk_ModelWork* work = static_cast<Unk_ModelWork*>(me->Begin(f_DllBattle_0007E71C, sizeof(Unk_ModelWork), 10));
    Unk_TransVec3 oldAt;
    Unk_TransVec3 oldTurn;
    f_DllBattle_000626B4(me->game, &oldAt, &oldTurn, who);
    f32 oldSize = Size(me->game, who);
    f32 end = size;
    f32 start = oldSize;
    if (end == 0.0f) {
        end = start;
    }
    work->Start(me);
    work->who = who;
    switch (kind) {
        case 0:
            work->at = new (heap) Unk_EvenWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_EvenWay(oldTurn, turn, frames, heap);
            break;
        case 1:
            work->at = new (heap) Unk_FastWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_FastWay(oldTurn, turn, frames, heap);
            break;
        case 2:
            work->at = new (heap) Unk_SlowWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_SlowWay(oldTurn, turn, frames, heap);
            break;
        case 3:
            work->at = new (heap) Unk_EvenWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_EvenWay(oldTurn, turn, frames, heap);
            break;
    }
    work->size = new (heap) Unk_Even(start, end, frames);
}
