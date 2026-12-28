// file: src/main/unsorted/sub_004B23B8__0x004B23B8.cpp
// The same code as 0x004A79AC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004B23B8 sub_004B23B8
struct Unk_Bytes {
    u32 m_size;
    u8 m_bytes[0x20];
};
extern "C" const u8** sub_002FEFDC();
extern "C" u32 sub_002DC044(char* to, u32 size, const char* format, u32 value);
extern "C" char* sub_004B23B8(const Unk_Bytes* self, char* text) {
    const Unk_Bytes* bytes = self;
    u32 length = 0;
    for (u32 i = 0; i < bytes->m_size && length < 0x81; i++) {
        u8 c = bytes->m_bytes[i];
        if ((*sub_002FEFDC())[c] & 0x3e) {
            text[length++] = bytes->m_bytes[i];
        } else {
            length += sub_002DC044(text + length, 0x81 - length, "\\x%02X", c);
        }
    }
    text[length] = 0;
    return text;
}
