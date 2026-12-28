// file: src/main/unsorted/sub_003BA190__0x003BA190.cpp
#include "types.h"
// All struct and member names are guesses.


//! 0x003BA190 sub_003BA190 set=fpreg
class t_0056B168 {
public:
    char* m_text;
    s32 m_size;
    char m_buffer[32];
    t_0056B168();
    virtual void vf0();
    virtual void vf1();
    virtual void Terminate() const;
    const char* GetText() const { Terminate(); return m_text; }
    s32 GetLength() const {
        const char* text = GetText();
        s32 length = 0;
        while (length <= 0x40000 && text[length] != 0) {
            length++;
        }
        if (length > 0x40000) {
            return 0;
        }
        return length;
    }
};
class Unk_Text {
public:
    const char* m_text;
    virtual void vf0();
    virtual void vf1();
    virtual void Terminate() const;
    const char* GetText() const { Terminate(); return m_text; }
};
struct Unk_Stream {
    virtual void vf0();
    virtual void Write(const void* data, u32 size);
};
struct Unk_Format {
    u32 unk_0;
    Unk_Text separator;
};
extern "C" void sub_003BACFC(t_0056B168* text, const char* format, ...);
extern "C" void sub_003BA190(Unk_Format* self, Unk_Stream* stream, u32, unsigned long long value) {
    t_0056B168 text;
    sub_003BACFC(&text, "%llu", value);
    s32 length = text.GetLength();
    stream->Write(text.GetText(), length);
    stream->Write(self->separator.GetText(), 1);
}
