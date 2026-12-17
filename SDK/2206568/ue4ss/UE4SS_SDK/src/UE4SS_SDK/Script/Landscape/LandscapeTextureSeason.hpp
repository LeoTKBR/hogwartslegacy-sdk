#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeTextureSeason
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FLandscapeTextureSeason& operator=(const FLandscapeTextureSeason& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        TSoftObjectPtr<UTexture> SpringTexture{}; // 0x8
        TSoftObjectPtr<UTexture> SummerTexture{}; // 0x30
        TSoftObjectPtr<UTexture> FallTexture{}; // 0x58
        TSoftObjectPtr<UTexture> WinterTexture{}; // 0x80

        // Functions.
    };


}
