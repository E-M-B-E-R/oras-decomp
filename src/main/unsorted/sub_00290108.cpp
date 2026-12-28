// file: src/main/unsorted/sub_00290108__0x00290108.cpp
#include "types.h"
// Writes one record into a NEX message. Type, field and helper names are guesses.
typedef unsigned long long u64;

struct Unk_Message;
extern "C" void sub_001797E4(Unk_Message* message, const void* data, u32 size);
struct Unk_String { u32 unk_0[2]; };
extern "C" void sub_0021936C(Unk_Message* message, const Unk_String* value);
struct Unk_Part { u32 unk_0[3]; };
extern "C" void sub_00250A3C(Unk_Message* message, const Unk_Part* value);
struct Unk_Date { u32 unk_0[2]; };
extern "C" u64 sub_004B1B08(const Unk_Date* date);

inline void Put(Unk_Message* message, const u8& value) { sub_001797E4(message, &value, 1); }
inline void Put(Unk_Message* message, const u16& value) { sub_001797E4(message, &value, 2); }
inline void Put(Unk_Message* message, const u32& value) { sub_001797E4(message, &value, 4); }
inline void Put(Unk_Message* message, const u64& value) { sub_001797E4(message, &value, 8); }
inline void Put(Unk_Message* message, const Unk_Date& value) { Put(message, sub_004B1B08(&value)); }
inline void Put(Unk_Message* message, const Unk_String& value) { sub_0021936C(message, &value); }


template <class T>
struct Unk_Array {
    u32 Size() const { return m_end - m_begin; }
    T* m_begin;
    T* m_end;
    T* m_limit;
};
template <class T>
inline void Put(Unk_Message* message, const Unk_Array<T>& array) {
    u32 size = array.Size();
    sub_001797E4(message, &size, 4);
    const T* end = array.m_end;
    for (const T* it = array.m_begin; it != end; ++it) {
        Put(message, *it);
    }
}
inline void Put(Unk_Message* message, const Unk_Array<Unk_String>& array) {
    const Unk_Array<Unk_String>* from = &array;
    u32 size = from->Size();
    sub_001797E4(message, &size, 4);
    const Unk_String* end = from->m_end;
    for (const Unk_String* it = from->m_begin; it != end; ++it) {
        sub_0021936C(message, it);
    }
}

//! 0x00290108 sub_00290108 set=fpreg
struct Unk_Record {
    u32 unk_0;
    u8 unk_4;
    Unk_Array<u32> unk_8;
    u8 unk_14;
    Unk_Array<u32> unk_18;
    u16 unk_24;
    Unk_Date unk_28;
    Unk_Date unk_30;
    Unk_Date unk_38;
    Unk_Date unk_40;
    u32 unk_48;
    Unk_Array<Unk_String> unk_4C;
    u8 unk_58;
    u8 unk_59;
    Unk_Part unk_5C;
    u8 unk_68;
    u32 unk_6C;
};
static void PutPart(Unk_Message* message, const Unk_Record* record) { sub_00250A3C(message, &record->unk_5C); }
extern "C" void sub_00290108(Unk_Message* message, const Unk_Record* record) {
    Put(message, record->unk_4);
    Put(message, record->unk_8);
    Put(message, record->unk_14);
    Put(message, record->unk_18);
    Put(message, record->unk_24);
    Put(message, record->unk_28);
    Put(message, record->unk_30);
    Put(message, record->unk_38);
    Put(message, record->unk_40);
    Put(message, record->unk_48);
    Put(message, record->unk_4C);
    Put(message, record->unk_58);
    Put(message, record->unk_59);
    PutPart(message, record);
    Put(message, record->unk_68);
    Put(message, record->unk_6C);
}
