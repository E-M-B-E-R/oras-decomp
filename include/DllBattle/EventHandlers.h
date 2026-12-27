#ifndef DLLBATTLE_EVENTHANDLERS_H
#define DLLBATTLE_EVENTHANDLERS_H

#include "types.h"

// What the battle's event handlers work with. A handler is called with the factor it belongs to, the server
// flow, the pokemon the factor is on and the factor's work words. Every class, field and function name is a
// guess; f_DllBattle_XXXXXXXX is the function at that offset.

// the source of an event: an ability, item, move or field effect (m_subId is its number)
struct Unk_EventFactor {
    u16 GetSubId() const;
    u8 Get3B() const;
    void Set0C(u32 value);

    u8 unk_0[0xc];
    u32 unk_C;
    u8 unk_10[0x28];
    u16 m_subId;
    u8 unk_3A;
    u8 unk_3B;
};

struct Unk_Entry;
struct Unk_Rule;
struct Unk_Field;
struct Unk_Rules;

struct Unk_Flow {
    void* Get20();

    Unk_Entry* unk_0;
    Unk_Rule* rule;
    Unk_Field* field;
    void* queue;
    u32 unk_10[3];
    Unk_Rules* rules;
    u8 unk_20[4];
};

// how long a condition lasts, packed in a word. A struct: the functions that make one return it by value, and
// a request's is stored before the fields after it.
struct Unk_Condition {
    union {
        u32 raw;
        struct {
            u32 kind : 3;  // 0 is none
            u32 turns : 6;
            u32 value : 16;
            u32 rest : 7;
        };
    };
};

// whether a factor keeps another one from acting; it gets the other one's kind, event, id and pokemon (guess)
typedef bool (*Unk_Blocker)(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

struct Unk_MoveSlot {
    u16 move;
    u8 points;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
};

// a move of a pokemon in battle: its own one and the one it has at the moment (guess)
struct Unk_BattleMove {
    Unk_MoveSlot own;
    Unk_MoveSlot now;
    u8 unk_C[2];
};

struct Unk_BattlePokemon {
    u16 Get0C() const;
    u16 Get12() const;
    u16 Get14() const;
    u8 GetMoveCount() const;
    u8 Get155() const;
    void* Get0() const;

    void* unk_0;
    u8 unk_4[8];
    u16 unk_C;  // compared with species numbers
    u8 unk_E[4];
    u16 unk_12;  // the held item
    u16 unk_14;
    u8 unk_16[3];
    u8 unk_19;  // its number in the battle
    u8 unk_1A[2];
    Unk_Condition conditions[0x26];
    u8 unk_B4[0x42];
    u16 values[5];  // attack, defense, special attack, special defense, speed
                    // (guess)
    u8 types[3];
    u8 unk_103;
    s8 stages[7];  // 6 is unchanged (guess)
    u8 unk_10B[0xb];
    Unk_BattleMove moves[4];
    u16 unk_14E;
    u16 unk_150;
    u8 unk_152;  // how many moves
    u8 unk_153;  // the form
    u8 unk_154;
    u8 unk_155;
    u8 unk_156;
    u8 unk_157;  // the type it gained (guess)
    u8 unk_158[0xe];
    u8 flags166[3];
    u8 flags169[4];
    u8 counters[5];
};

// a team: up to six pokemon (guess)
struct Unk_Party {
    Unk_BattlePokemon* pokemon[6];
    u8 count;
};

// a message with its arguments
struct Unk_Text {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

// The requests a handler files with f_DllBattle_0006FCC0 and f_DllBattle_0006D88C. The first word is the
// request's header; the rest depends on the type.
struct Unk_Request {
    u32 unk_0 : 23;
    u32 unk_0_23 : 1;
    u32 unk_0_24 : 1;
    u32 unk_0_25 : 7;
};

struct Unk_RequestBytes : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
};

struct Unk_RequestValue : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
};

struct Unk_RequestText : Unk_Request {
    Unk_Text text;
};

struct Unk_RequestBytesText : Unk_RequestBytes {
    Unk_Text text;
};

struct Unk_RequestValueText : Unk_RequestValue {
    Unk_Text text;
};

struct Unk_RequestItem : Unk_RequestValue {
    u8 unk_8;
    u8 unk_9;
    Unk_Text text;
};

struct Unk_RequestCondition : Unk_Request {
    u16 unk_4;            // the condition
    Unk_Condition unk_8;  // how long it lasts
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;  // the pokemon
    u32 unk_10;
    Unk_Text text;
};

struct Unk_RequestCure : Unk_RequestBytes {
    u8 unk_8[9];
    u8 unk_11;
    u8 unk_12;
    Unk_Text text;
};

struct Unk_RequestDamage : Unk_Request {
    u16 unk_4;  // how much
    u8 unk_6;   // the pokemon
    u8 unk_7_0 : 1;
    u8 unk_7_1 : 1;
    u8 unk_7_2 : 6;
    u16 unk_8;
    u8 unk_A;
    u8 unk_B;
    Unk_Text text;
};

struct Unk_RequestEffect : Unk_RequestValue {
    u8 unk_8[3];
    u8 unk_B;
    Unk_Text text;
};

struct Unk_RequestDelayed : Unk_RequestBytes {
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 unk_14[4];
    u8 unk_18;
};

struct Unk_RequestMessage : Unk_Request {
    Unk_Text text;
    u8 unk_14[0x38];
    u8 unk_4C;
    u8 unk_4D;
};

struct Unk_RequestSwap : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
    Unk_Text text;
};

struct Unk_RequestPair : Unk_RequestBytes {
    u16 unk_8;
};

struct Unk_RequestTexts : Unk_RequestBytes {
    Unk_Text text;
    u8 unk_18[0x14];
    Unk_Text text2;
    u8 unk_3C[0x14];
    Unk_Text text3;
};

// the seven changed values of a pokemon, 6 is unchanged (guess)
struct Unk_RequestStages : Unk_Request {
    u8 unk_4;  // the pokemon
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
};

// type 0: only a flag word (guess)
struct Unk_RequestFlags : Unk_Request {
    u32 unk_4;
};

// type 0xD, changes the stages of some pokemon's values
struct Unk_RequestStat : Unk_Request {
    u8 unk_4;  // which value
    u8 unk_5[3];
    u32 unk_8;
    u8 unk_C;  // the pokemon, the first of up to ten
    u8 unk_D[9];
    u8 unk_16;  // how many pokemon
    u8 unk_17;  // by how much, signed
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 1;
    u8 unk_18_3 : 1;
    u8 unk_18_4 : 1;
    u8 unk_18_5 : 1;
    u8 unk_18_6 : 2;
    Unk_Text text;
};

// the same request, written with several pokemon
struct Unk_RequestStatMany : Unk_Request {
    u8 unk_4;
    u8 unk_5[7];
    u8 unk_C[10];
    u8 unk_16;
    u8 unk_17;
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 6;
};

struct Unk_RequestFields : Unk_RequestBytes {
    Unk_Condition unk_8;  // how long it lasts
    Unk_Text text;
};

struct Unk_RequestWait : Unk_RequestBytes {
    Unk_Condition unk_8;
    u8 unk_C;
    u8 unk_D[3];
    Unk_Text text;
};

struct Unk_RequestTypes3 : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
};

struct Unk_RequestSwapStat : Unk_Request {
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u8 unk_A[4];
    u8 unk_E;  // the pokemon
    u8 unk_F_0 : 1;
    u8 unk_F_1 : 1;
    u8 unk_F_2 : 1;
    u8 unk_F_3 : 5;
    Unk_Text text;
};

struct Unk_RequestShare : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;  // the pokemon
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;  // how much
};

struct Unk_Pair {
    u16 unk_0;
    u16 unk_2;
};

struct Unk_BytePair {
    u8 unk_0;
    u8 unk_1;
};

// what a pokemon chose to do, its kind in the low bits (guess)
struct Unk_Action {
    u32 kind : 4;
    u32 rest : 28;
};

// one entry of what a pokemon was hit by (guess)
struct Unk_Hit {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
};

// the pokemon of an area, and those of them that were chosen (guess)
struct Unk_Found {
    u8 all[6];
    u8 found[6];
    u8 count;
    u8 unk_D;
};

extern "C" {
u32 f_DllBattle_00071668(u32 label);             // reads a value of the event
u32 f_DllBattle_0006B618(u32 label, u32 value);  // rewrites it
void f_DllBattle_00050DC0(u32 label, u32 value);

void* f_DllBattle_0006FCC0(Unk_Flow* flow, u32 type,
                           u8 pokemon);                    // begins a request
void f_DllBattle_0006D88C(Unk_Flow* flow, void* request);  // files it
void f_DllBattle_00051210(Unk_Text* text, u32 type, u32 id);
void f_DllBattle_000511D8(Unk_Text* text, u32 value);  // adds an argument
void f_DllBattle_0007CB7C(Unk_Text* text, u32 sound);

Unk_EventFactor* f_DllBattle_000512FC(u32 type, u32 pokemon);    // the first factor of a pokemon
Unk_EventFactor* f_DllBattle_000512AC(Unk_EventFactor* factor);  // the next one
void f_DllBattle_00051108(Unk_EventFactor* factor);              // removes it
u32 f_DllBattle_0004FF0C(Unk_EventFactor* factor, u32 value);
void f_DllBattle_0004E870(Unk_EventFactor* factor, Unk_Flow* flow, u32 pokemon, u32 value, u32 form);
bool f_DllBattle_000CE8B0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
bool f_DllBattle_000CE8D8(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

Unk_BattlePokemon* f_DllBattle_00058C4C(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_0007CA20(const Unk_BattlePokemon* pokemon);  // its id
u32 f_DllBattle_0007A934(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0005BCEC(Unk_BattlePokemon* pokemon, u32 condition);
u16 f_DllBattle_00050738(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00050988(Unk_BattlePokemon* pokemon, u32 type);
u32 f_DllBattle_00051230(Unk_BattlePokemon* pokemon, u32 share);
u32 f_DllBattle_00051254(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_0004EAB4(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_000D2260(Unk_BattlePokemon* pokemon);

u32 f_DllBattle_000512A0(Unk_Flow* flow);  // the turn
u32 f_DllBattle_000D36F8(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D375C(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D37BC(void* record, u32 turn);
void f_DllBattle_0001DCFC(Unk_Flow* flow, u32 first, u32 second, u32 move, u32, u32);
void f_DllBattle_00022534(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004ECC0(Unk_Flow* flow, u32 pokemon, u32 form, u32 message, u32);
u32 f_DllBattle_0004F4E8(Unk_Flow* flow, u32 pokemon);
s32 f_DllBattle_0004F918(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004FE34(Unk_Flow* flow, u32 value);
void f_DllBattle_00050884(Unk_Flow* flow, u32 type, u32 pokemon);
u32 f_DllBattle_00058B78(Unk_Flow* flow, u32 species, u32 item);
u32 f_DllBattle_00058C98(Unk_Flow* flow);
u8 f_DllBattle_00079690(Unk_Flow* flow, u32 pokemon);

u16 f_DllBattle_000501B4(Unk_BattlePokemon* pokemon);
u8 f_DllBattle_00050160(Unk_BattlePokemon* pokemon,
                        u32 move);  // which of its moves it is; 4 is none
u8 f_DllBattle_000510C0(Unk_BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_00056258(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00063DCC(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_0007399C(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00075DB4(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_00076DB0(Unk_BattlePokemon* pokemon);  // its types, five bits each
u32 f_DllBattle_000D20CC(Unk_BattlePokemon* pokemon, u32 move);

void f_DllBattle_0005063C(Unk_EventFactor* factor);
u32 f_DllBattle_00087E64(Unk_EventFactor* factor);

u8 f_DllBattle_0004FB5C(Unk_Flow* flow, u32 area, u8* list);
u32 f_DllBattle_0004EE28(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0004F5AC(Unk_Flow* flow, u8 first, u8 second, u16 move);
u32 f_DllBattle_0004FE50(Unk_Flow* flow);
u32 f_DllBattle_0004FF3C(Unk_Flow* flow);
u32 f_DllBattle_0004FF5C(Unk_Flow* flow);
u32 f_DllBattle_00050648(Unk_Flow* flow);
u8* f_DllBattle_0005070C(Unk_Flow* flow, u32 size);
u32 f_DllBattle_000509B4(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00050AB4(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_00051284(Unk_Flow* flow, u32 position);  // the pokemon there
u32 f_DllBattle_0006B98C(Unk_Flow* flow);
void f_DllBattle_00071F64(Unk_Flow* flow, u8 effect, u8 position);

u32 f_DllBattle_00000438(u16 move);
u32 f_DllBattle_00000830(u16 item);
u32 f_DllBattle_00001730(u32 item);
u32 f_DllBattle_000506F8(u32 count);
u32 f_DllBattle_00050744(u16 move);
u32 f_DllBattle_0005065C(u16 move);
u8 f_DllBattle_00073F0C(u32 rule, u32 position, u32 value);
u32 f_DllBattle_000AD9C0(u32 move);

s32 f_DllBattle_00000A58(s32 a, s32 b);
u32 f_DllBattle_0004EF10(u32 value);
u32 f_DllBattle_0004F8B8(u32* value, u32 move);
Unk_Condition f_DllBattle_0004FDE8(u32 turns, u32 value);
u32 f_DllBattle_0004FEFC(u32 pokemon);
Unk_Condition f_DllBattle_000502EC(u32 value);
u32 f_DllBattle_000504E4(u8 first, u8 second);
u32 f_DllBattle_00050EB0(u32 item, u8 param);  // a parameter of an item (guess)
Unk_Condition f_DllBattle_000657BC(u32 condition);
u32 f_DllBattle_0007A770(u32 pokemon);
Unk_Condition f_DllBattle_0007CD74(u32 pokemon);
u32 f_DllBattle_000AD970(u16 move);
u32 f_DllBattle_000004A8(u32 move, u32 value);
bool f_DllBattle_0004F9EC(s32 value);
bool f_DllBattle_0004FA98(Unk_Flow* flow, u8 first, u8 second);
s32 f_DllBattle_0004FD94(Unk_Flow* flow);
bool f_DllBattle_0004FE08(u32 item);
u32 f_DllBattle_00050028(Unk_Flow* flow, u32 value);
bool f_DllBattle_00050034(u32 percent);
u32 f_DllBattle_00050754(Unk_BattlePokemon* pokemon, u32 value);
u16 f_DllBattle_0005ADD4(Unk_BattlePokemon* pokemon, u8 slot);  // the move there
u32 f_DllBattle_00056714(Unk_BattlePokemon* pokemon, u8 slot);
u8 f_DllBattle_0004EC34(Unk_Flow* flow, u8 pokemon, u8* list);
u32 f_DllBattle_00077FC4(Unk_Flow* flow, u8 pokemon, u16 move);
bool f_DllBattle_000AD850(u32 value);
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_0004FE60(Unk_Flow* flow, u8 pokemon);

u32 f_DllBattle_00000420(u32 a, u32 b);
void f_DllBattle_00000430(void* to, const void* from, u32 size);
u32 f_DllBattle_00000440(u16 move);
u32 f_DllBattle_000004A0(u16 move, u32 a);
u32 f_DllBattle_00000858(u16 move);
u32 f_DllBattle_00000860(u16 move);
u32 f_DllBattle_00001C98(void* a);
u32 f_DllBattle_00001ED0(void* a);
u32 f_DllBattle_00001ED8(u16 item);
u32 f_DllBattle_00015D64(u8 position);
u32 f_DllBattle_0001D880(Unk_Flow* flow, u32 value, u8 pokemon);
u32 f_DllBattle_0001D8D8(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001D92C(Unk_Flow* flow, u8 pokemon, u8 target, Unk_Text* text, u8* result);
void* f_DllBattle_0001D9EC(Unk_Flow* flow);
u16 f_DllBattle_0001DCF0(Unk_Flow* flow);
u16 f_DllBattle_0001E098(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 value);
void f_DllBattle_0001E530(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001E558(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001E624(Unk_Flow* flow);
u32 f_DllBattle_0001F09C(Unk_Flow* flow, u32 value);
Unk_Party* f_DllBattle_00020E2C(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00025F9C(Unk_Flow* flow, u8 pokemon, u8 target, u32 percent);
u32 f_DllBattle_0004E7BC(u16 move);
u32 f_DllBattle_0004E900(Unk_Flow* flow);
u32 f_DllBattle_0004E910(Unk_Flow* flow);
void f_DllBattle_0004E91C(Unk_Flow* flow, u8 pokemon, s32 value);
void f_DllBattle_0004E9EC(Unk_Flow* flow, u8 target, u8 pokemon, s32* work, u32 a);
void f_DllBattle_0004EAC4(Unk_Flow* flow, u8 pokemon, u32 a);
void f_DllBattle_0004EBBC(Unk_Flow* flow, u8 pokemon, u32 kind);
void f_DllBattle_0004ED60(Unk_Flow* flow, u8 pokemon, u32 condition, Unk_Condition time, u32 percent);
void f_DllBattle_0004EEFC(Unk_EventFactor* factor);
u32 f_DllBattle_0004EF08(Unk_EventFactor* factor, Unk_Blocker handler);
u32 f_DllBattle_0004EF40(Unk_Flow* flow, u8 pokemon);
void f_DllBattle_0004EF9C(Unk_Flow* flow, u8 value);
void f_DllBattle_0004F038(Unk_Flow* flow, u8 pokemon, s32* work, u32 a, u32 b);
u32 f_DllBattle_0004F314(s32 value);
void f_DllBattle_0004F328(Unk_Flow* flow, u8 pokemon, u8 other);
u32 f_DllBattle_0004F4C0(Unk_Flow* flow, u8 pokemon);
u16 f_DllBattle_0004F578(u8* list);
u8 f_DllBattle_0004F594(u8 position, u32 value);
u32 f_DllBattle_0004F6B4(Unk_Flow* flow, u8 pokemon, u8* list);
u32 f_DllBattle_0004F734(Unk_Flow* flow);
s32 f_DllBattle_0004F744(Unk_BattlePokemon* pokemon, u32 stat);
u32 f_DllBattle_0004F7EC(Unk_Flow* flow);
bool f_DllBattle_0004F7F8(u8 kind);
u32 f_DllBattle_0004F808(Unk_Flow* flow, u8 pokemon);
Unk_Party* f_DllBattle_0004F878(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0004F9DC(u32 pokemon);
u32 f_DllBattle_0004FA00(Unk_BattlePokemon* pokemon, u32 a, u8 index, Unk_Hit* hit);
u16 f_DllBattle_0004FA68(Unk_BattlePokemon* pokemon, u32 value);
void f_DllBattle_0004FBEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 side, u32 kind,
                          Unk_Condition time, u32 text);
void f_DllBattle_0004FC84(Unk_Flow* flow, u8 pokemon);
Unk_Condition f_DllBattle_0004FD78(u32 turns);
bool f_DllBattle_0004FE40(u16 value);
u32 f_DllBattle_0004FEDC(Unk_Flow* flow);
u32 f_DllBattle_0004FF6C(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00050060(Unk_BattlePokemon* pokemon, u32 a);
u32 f_DllBattle_0005007C(Unk_BattlePokemon* pokemon);
void f_DllBattle_000500D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
bool f_DllBattle_000502B0(Unk_Flow* flow, u32 value);
void f_DllBattle_00050308(Unk_Flow* flow, u8 pokemon, u32 a);
void f_DllBattle_00050374(u32 condition, Unk_BattlePokemon* pokemon, Unk_Condition* time);
void f_DllBattle_0005051C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind);
u32 f_DllBattle_0005066C(Unk_Flow* flow, u8 pokemon, u32 a);
u32 f_DllBattle_00050780(Unk_BattlePokemon* pokemon);
void f_DllBattle_000508A8(Unk_EventFactor* factor);
u32 f_DllBattle_00050B20(Unk_EventFactor* factor);
u32 f_DllBattle_0005A35C(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_0005CCC4(Unk_BattlePokemon* pokemon);
Unk_BattlePokemon* f_DllBattle_00061A04(void* party, u8 index);
u32 f_DllBattle_000655BC(u8 type, u32 other);
u32 f_DllBattle_0006B568(Unk_Flow* flow, u8 pokemon, u32 value);
u32 f_DllBattle_0006D13C(u32 first, u32 second);
u32 f_DllBattle_0006D410(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a);
void f_DllBattle_0006D7CC(Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
void f_DllBattle_0006E128(Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
u32 f_DllBattle_0006FBFC(Unk_BattlePokemon* pokemon, u16 move);
u32 f_DllBattle_00073ECC(u32 rule, u32 position);
bool f_DllBattle_00076270(u32 value, const u16* table, u32 count);
u32 f_DllBattle_00076D1C(u32 type, u32 types);
u32 f_DllBattle_000777A0(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00078818(Unk_BattlePokemon* pokemon, u32 value, s32 amount);
u32 f_DllBattle_0007A8BC(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0007AB48(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0007CBA0(u32* value, u8 percent);
void f_DllBattle_0007CBFC(Unk_Condition* condition, u32 value);
void f_DllBattle_0007CC48(u32* value, u32 type);
Unk_Condition f_DllBattle_0007F738(u8 pokemon, u32 value);
void f_DllBattle_0008020C(Unk_EventFactor* factor);
u32 f_DllBattle_00080230(u32 a);
void f_DllBattle_00086870(u32 a, u32 b);
void f_DllBattle_000868B4(Unk_Text* text);
u32 f_DllBattle_000A731C(u8 a);
u32 f_DllBattle_000A733C(Unk_BattlePokemon* pokemon, u8* list);
u32 f_DllBattle_000A7388(u32 a, u32 b);
u32 f_DllBattle_000A73AC(Unk_BattlePokemon* pokemon);
Unk_Condition f_DllBattle_000A73C8(u8 pokemon);
s32 f_DllBattle_000A748C(s32 a, s32 b);
u32 f_DllBattle_000A7498(u32 a, u32 b);
u16 f_DllBattle_000A74B4(const u16* moves, u16 count);
u32 f_DllBattle_000AD840(u16 move);
u32 f_DllBattle_000AD890(u16 move);
bool f_DllBattle_000AD8A0(u32 value);
bool f_DllBattle_000AD8E0(u16 value);
bool f_DllBattle_000AD930(u32 value);
u32 f_DllBattle_000AD980(u16 move);
u32 f_DllBattle_000AD990(u16 move);
u32 f_DllBattle_000AD9A0(u16 move);
bool f_DllBattle_000AD9D0(u32 value);
const u16* f_DllBattle_000ADA1C(u32* count);
u32 f_DllBattle_000ADA40(u32 a);
u32 f_DllBattle_000ADA50(u16 move);
bool f_DllBattle_000ADA60(u32 value);
bool f_DllBattle_000ADAA0(u32 value);
void f_DllBattle_000B2FAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind);
bool f_DllBattle_000B61D0(Unk_Flow* flow, u8 side, u8 kind);
void f_DllBattle_000BF9B0(Unk_Flow* flow, u8 pokemon, u8 other);
void f_DllBattle_000C0E28(Unk_Flow* flow, u8 pokemon, Unk_BattlePokemon* user, u32 text);
bool f_DllBattle_000C40F0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
u32 f_DllBattle_000C4D28(Unk_Flow* flow, u8* kind, u8* value);
bool f_DllBattle_000CCF84(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
bool f_DllBattle_000CE038(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
u32 f_DllBattle_000D0E24();
u32 f_DllBattle_000D1F84(Unk_Flow* flow, u32 pokemon);
u32 f_DllBattle_000D2064(Unk_BattlePokemon* pokemon, u32 status);
u32 f_DllBattle_000D20C4(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_000D2224(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_000D2238(Unk_BattlePokemon* pokemon, u8* type, u16* move);
u32 f_DllBattle_000D226C(Unk_BattlePokemon* pokemon, u8 index);
u32 f_DllBattle_000D22AC(Unk_BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_000D22EC(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_000D3690(void* record, u32 value);
u8 f_DllBattle_000D36C4(void* record, u32 value, u8 index);

extern u16 data_DllBattle_00011C18[];
extern const u16 data_DllBattle_000DB270[];
extern const u16 data_DllBattle_000DC56A[];
extern const u16 data_DllBattle_000DC6B0[];
extern const u16 data_DllBattle_000DC6CC[];
extern const u16 data_DllBattle_000DC6E4[];
extern const u16 data_DllBattle_000DC724[];
extern const u8 data_DllBattle_000DCDEC[];
extern const u8 data_DllBattle_000DCDF2[];
extern const u8 data_DllBattle_000DCDF7[];
extern const u8 data_DllBattle_000DCDFE[];
extern const u8 data_DllBattle_000DCE05[];
extern const Unk_Pair data_DllBattle_000DEB3C[];
extern const Unk_BytePair data_DllBattle_000DEC98[];
extern const u16 data_DllBattle_000DED18[];
extern const u16 data_DllBattle_000DED28[];
}

#endif
