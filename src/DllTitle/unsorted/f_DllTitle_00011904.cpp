// file: src/main/unsorted/_ZN5movie11MobiclipperD1Ev__DllTitle_0x00011904.cpp
#include "types.h"
// Mobiclipper and AacAudioPresentation are the game's names; every other name and the members are guesses.
extern "C" {
void f_DllTitle_00011A30(void*);
void f_DllTitle_00000220(void*);
void f_DllTitle_00000218(void*);
void f_DllTitle_00011B44(void*);
void f_DllTitle_00011BA4(void*);
void f_DllTitle_00012520(void*);
void f_DllTitle_000002C0(u32);
void f_DllTitle_000002C8(u32);
}
//! DllTitle:0x00011904 _ZN5movie11MobiclipperD1Ev set=fpreg
class Unk_MovieMemory {
public:
    ~Unk_MovieMemory() {
        if (m_data != 0) {
            f_DllTitle_00000220(m_data);
            m_data = 0;
        }
    }
    void* m_data;
};
class Unk_MovieBuffer {
public:
    ~Unk_MovieBuffer() {
        f_DllTitle_00000218(this);
        if (m_data != 0) {
            f_DllTitle_00000220(m_data);
            m_data = 0;
        }
    }
    void* m_data;
};
class Unk_MovieEvent {
public:
    ~Unk_MovieEvent() { Free(this); }
    static void Free(Unk_MovieEvent* event) {
        if ((event->m_bits & ~1u) != 0) {
            if (event->m_bits & 1) {
                f_DllTitle_000002C0(event->m_bits);
            }
            f_DllTitle_000002C8(event->m_bits & ~1u);
            event->m_bits = 0;
        }
    }
    u32 m_bits;
};
class Unk_MovieReader {
public:
    ~Unk_MovieReader() {
        Free(this);
        Free(this);
    }
    static void Free(Unk_MovieReader* reader) {
        f_DllTitle_00012520(reader->m_data);
        reader->m_data = 0;
    }
    void* m_data;
};
class Unk_MovieDecoder {
public:
    ~Unk_MovieDecoder() {}
    u8 pad_0[0x28];
    Unk_MovieBuffer m_buffer;
    u8 pad_2C[0x12c];
};
class Unk_MoviePlayer : public Unk_MovieDecoder {
public:
    ~Unk_MoviePlayer() { f_DllTitle_00011BA4(this); }

    Unk_MovieReader m_reader;
};
class Unk_MovieLayout {
public:
    ~Unk_MovieLayout() { Free(this); }
    static void Free(Unk_MovieLayout* layout) {
        f_DllTitle_00011B44(layout->m_data);
        layout->m_data = 0;
    }
    void* m_data;
};
class Unk_MovieScreen {
public:
    ~Unk_MovieScreen() { f_DllTitle_00011A30(this); }
    u8 pad_0[0x30];
    Unk_MovieBuffer m_picture;
    u8 pad_34[0x18];
    Unk_MovieMemory m_left;
    Unk_MovieMemory m_right;
};
class Unk_MovieStream {
public:
    ~Unk_MovieStream() { Free(this); }
    static void Free(Unk_MovieStream* stream) {
        f_DllTitle_00000218(stream);
        if (stream->m_data != 0) {
            f_DllTitle_00000220(stream->m_data);
            stream->m_data = 0;
        }
    }
    void* m_data;
};
namespace mw {
namespace mo {
namespace helper {
class AacAudioPresentation {
public:
    virtual ~AacAudioPresentation() {}
    virtual void vf2();
    u8 pad_4[0x88];
    Unk_MovieStream m_buffer;
    u8 pad_90[0x8];
};
}
}
}
namespace movie {
class Mobiclipper {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual ~Mobiclipper();
    u8 pad_4[0x28];
    Unk_MovieEvent m_event;
    u8 pad_30[0x378];
    mw::mo::helper::AacAudioPresentation m_sound;
    Unk_MoviePlayer m_player;
    u8 pad_59C[0x414];
    Unk_MovieLayout m_layout;
    u8 pad_9B4[0x4];
    Unk_MovieScreen m_screen;
};
Mobiclipper::~Mobiclipper() {}
}
