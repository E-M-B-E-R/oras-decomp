// file: src/main/unsorted/_ZN3app6puzzle24ContingencyObjectManagerC1EP17Unk_PuzzleContext__DllPuzzle_0x00001754.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
//! DllPuzzle:0x00001754 _ZN3app6puzzle24ContingencyObjectManagerC1EP17Unk_PuzzleContext set=fpreg
struct Unk_PuzzleContext { void* m_heap; u8 pad4[0x2C]; void* m_scene; };
extern "C" void* f_DllPuzzle_00000288(u32 size, void* heap);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap, u32) { return f_DllPuzzle_00000288(size, heap); }
namespace app {
namespace puzzle {
struct ContingencyObject {
    Unk_PuzzleContext* m_context;
    u8 m_visible;
    void* m_scene;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 m_file;
    u8 m_created;
    ContingencyObject(Unk_PuzzleContext* context)
        : m_context(context), m_visible(0), m_scene(context->m_scene), unk_10(0), unk_14(0), m_created(0) {}
    virtual ~ContingencyObject();
};
struct ParticleObject : ContingencyObject {
    u32 m_effect;
    u8 m_kind;
    ParticleObject(Unk_PuzzleContext* context) : ContingencyObject(context), m_effect(0) { m_file = 0xFFFF; m_kind = 7; }
    virtual ~ParticleObject();
};
struct PokemonObject : ContingencyObject {
    u32 m_model;
    u8 m_kind;
    PokemonObject(Unk_PuzzleContext* const& context) : ContingencyObject(context), m_model(0) { m_file = 0xFFFF; m_kind = 4; }
    virtual ~PokemonObject();
};
struct ContingencyObjectManager {
    Unk_PuzzleContext* m_context;
    void* m_scene;
    ParticleObject* m_particle;
    PokemonObject* m_pokemon[2];
    u32 unk_18;
    u32 unk_1C;
    ContingencyObjectManager(Unk_PuzzleContext* context);
    void Fill(void* heap);
    virtual ~ContingencyObjectManager();
};
inline void ContingencyObjectManager::Fill(void* heap) {
    m_particle = new (heap, 0) ParticleObject(m_context);
    for (u8 i = 0; i < 2; i++) {
        PokemonObject* pokemon = new (heap, 0) PokemonObject(m_context);
        m_pokemon[i] = pokemon;
    }
}
ContingencyObjectManager::ContingencyObjectManager(Unk_PuzzleContext* context)
    : m_context(context), m_scene(context->m_scene), unk_1C(0) {
    void* heap = context->m_heap;
    Fill(heap);
}
}
}
