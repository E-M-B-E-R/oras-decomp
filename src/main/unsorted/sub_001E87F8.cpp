// file: src/main/unsorted/sub_001E87F8__0x001E87F8.cpp
#include "types.h"
// Struct and field names are guesses.
//! 0x001E87F8 sub_001E87F8
struct Unk_Record {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 pad_A[0x180];
    u16 m_18A;
    u8 m_18C;
    u8 m_18D;
    u8 pad_18E[0x8];
    u8 m_196;
    u8 m_197;
    u8 m_198;
    u8 m_199;
    u8 m_19A;
    u8 m_19B;
    u8 pad_19C[0x8];
    u32 m_1A4;
    u16 m_1A8;
    u8 m_1AA;
    u8 pad_1AB[0x1];
    u16 m_1AC;
    u8 pad_1AE[0x94];
    u8 m_242;
    u8 m_243;
    u8 m_244;
    u8 m_245;
    u16 m_246;
    u8 m_248;
    u8 m_249;
    u16 m_24A;
    u8 m_24C;
    u8 m_24D;
    u8 pad_24E[0x2];
    u32 m_250;
    u8 pad_254[0x6];
    u16 m_25A;
};
extern "C" u32 sub_001E87F8(const Unk_Record* record, u32 kind) {
    u32 value = 0;
    switch (kind) {
    case 0:
        value = record->m_0;
        break;
    case 1:
        value = record->m_1;
        break;
    case 2:
        value = record->m_2;
        break;
    case 3:
        value = record->m_3;
        break;
    case 4:
        value = record->m_4;
        break;
    case 5:
        value = record->m_5;
        break;
    case 6:
        value = record->m_6;
        break;
    case 7:
        value = record->m_7;
        break;
    case 8:
        value = record->m_8;
        break;
    case 9:
        value = record->m_9;
        break;
    case 13:
        value = record->m_18A;
        break;
    case 14:
        value = record->m_18C;
        break;
    case 15:
        value = record->m_18D;
        break;
    case 17:
        value = record->m_196;
        break;
    case 18:
        value = record->m_197;
        break;
    case 19:
        value = record->m_198;
        break;
    case 20:
        value = record->m_199;
        break;
    case 21:
        value = record->m_19A;
        break;
    case 22:
        value = record->m_19B;
        break;
    case 25:
        value = record->m_1A4;
        break;
    case 26:
        value = record->m_1A8;
        break;
    case 27:
        value = record->m_1AA;
        break;
    case 28:
        value = record->m_1AC;
        break;
    case 31:
        value = record->m_242;
        break;
    case 32:
        value = record->m_243;
        break;
    case 33:
        value = record->m_244;
        break;
    case 34:
        value = record->m_245;
        break;
    case 35:
        value = record->m_246;
        break;
    case 36:
        value = record->m_248;
        break;
    case 37:
        value = record->m_249;
        break;
    case 38:
        value = record->m_24A;
        break;
    case 39:
        value = record->m_24C;
        break;
    case 40:
        value = record->m_24D;
        break;
    case 41:
        value = record->m_250;
        break;
    case 42:
        value = record->m_25A;
        break;
    }
    return value;
}
