// file: src/main/unsorted/sub_004140C4__0x004140C4.cpp
#include "types.h"
//! 0x004140C4 sub_004140C4 set=fpreg
// Removes a folder with everything in it. Type, field and helper names are guesses, and so is the split
// into a walk that is told how to remove a folder found inside.
struct Unk_Allocator {
    virtual void* Allocate(u32 size, u32 align);
    virtual void Free(void* memory);
};
struct Unk_Result {
    u32 value;
    bool IsFailure() const { return static_cast<s32>(value & 0x80000000) < 0; }
    s32 Bits(u32 mask, s32 shift) const { return static_cast<s32>((value & mask) >> shift); }
    s32 Module() const { return Bits(0x3FC00, 10); }
    s32 Description() const { return Bits(0x3FF, 0); }
};
extern "C" Unk_Allocator** sub_0040B000();
struct Unk_Folder {
    u32 unk_00;
    u8 m_open;
    u8 pad05[0x23];
};
extern "C" void* sub_00417354(Unk_Folder*, Unk_Allocator**, void* owner, const wchar_t* path, u32 limit);
extern "C" void sub_00417424(Unk_Folder*);
extern "C" u32 sub_004172A0(Unk_Folder*);
extern "C" const wchar_t* sub_004E68F4(Unk_Folder*);
extern "C" u32 sub_004E689C(Unk_Folder*);
extern "C" u32 sub_004E6848(Unk_Folder*);
extern "C" u32 sub_001003E8(const wchar_t* text);
extern "C" void sub_001003CC(wchar_t* to, const wchar_t* from);
extern "C" void sub_00102DEC(wchar_t* to, const wchar_t* from);
extern "C" u32 sub_00411D40(void* owner, const wchar_t* path);
extern "C" void sub_001F7AD4();
extern "C" Unk_Result sub_001F5F78(const wchar_t* path);
extern "C" void sub_0041554C(Unk_Result result);

static void* Take(Unk_Allocator* allocator, u32 size) {
    return allocator->Allocate(size + 2, 4);
}

static void Release(Unk_Allocator* allocator, void* memory) {
    allocator->Free(memory);
}

static bool IsMissing(Unk_Result result) {
    return result.Module() == 0x11 && result.Description() >= 0x104 && result.Description() < 0x118;
}

static bool IsDamaged(Unk_Result result) {
    return result.Module() == 0x11 && result.Description() >= 0x82 && result.Description() <= 0xB3;
}

static bool IsRefused(Unk_Result result) {
    return result.Module() == 0x11 && result.Description() >= 0x118 && result.Description() <= 0x14E;
}

static u32 ErrorOf(Unk_Result result) {
    if (IsMissing(result)) {
        return 9;
    }
    if (IsDamaged(result)) {
        return 8;
    }
    if (IsRefused(result)) {
        return 14;
    }
    return 5;
}

extern "C" u32 sub_004140C4(void* owner, const wchar_t* path);

typedef u32 (*Unk_Remove)(void* owner, const wchar_t* path);

static u32 RemoveWith(const wchar_t* path, void* owner, Unk_Remove remove) {
    return remove(owner, path);
}

template <Unk_Remove Remove>
static u32 RemoveBody(void* owner, const wchar_t* path) {
    u32 error = 0;
    Unk_Folder folder;
    sub_00417354(&folder, sub_0040B000(), owner, path, 1000);
    if (folder.m_open != 0) {
        while (sub_004172A0(&folder) != 0) {
            const wchar_t* name = sub_004E68F4(&folder);
            u32 length = sub_001003E8(path) + sub_001003E8(L"/") + sub_001003E8(name);
            wchar_t* text = static_cast<wchar_t*>(Take((*sub_0040B000()), length * 2));
            sub_001003CC(text, path);
            sub_00102DEC(text, L"/");
            sub_00102DEC(text, name);
            if (sub_004E689C(&folder) != 0) {
                error = sub_00411D40(owner, text);
            } else if (sub_004E6848(&folder) != 0) {
                error = RemoveWith(text, owner, Remove);
            }
            Release((*sub_0040B000()), text);
            if (error != 0) {
                sub_00417424(&folder);
                return error;
            }
        }
    }
    sub_00417424(&folder);
    sub_001F7AD4();
    Unk_Result result = sub_001F5F78(path);
    if (result.IsFailure()) {
        if (owner == 0) {
            sub_0041554C(result);
        }
        error = ErrorOf(result);
    }
    return error;
}


extern "C" u32 sub_004140C4(void* owner, const wchar_t* path) {
    u32 error = RemoveBody<sub_004140C4>(owner, path);
    return error;
}
