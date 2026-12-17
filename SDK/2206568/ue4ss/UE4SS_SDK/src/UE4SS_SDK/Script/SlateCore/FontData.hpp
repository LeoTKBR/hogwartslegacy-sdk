#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/EFontHinting.hpp>
#include <UE4SS_SDK/Script/SlateCore/EFontLoadingPolicy.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFontData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFontData& operator=(const FFontData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FontFilename{}; // 0x0
        EFontHinting Hinting{}; // 0x10
        EFontLoadingPolicy LoadingPolicy{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12
        int32 SubFaceIndex{}; // 0x14
        UObject* FontFaceAsset{}; // 0x18

        // Functions.
    };


}
