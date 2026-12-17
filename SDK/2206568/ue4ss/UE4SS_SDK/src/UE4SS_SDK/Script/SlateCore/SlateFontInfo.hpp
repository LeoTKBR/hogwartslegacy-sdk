#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/FontOutlineSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSlateFontInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FSlateFontInfo& operator=(const FSlateFontInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* FontObject{}; // 0x0
        UObject* FontMaterial{}; // 0x8
        FFontOutlineSettings OutlineSettings{}; // 0x10
        uint8 padding_1[0x10]{}; // 0x30
        FName TypefaceFontName{}; // 0x40
        int32 size{}; // 0x48
        int32 LetterSpacing{}; // 0x4C
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
