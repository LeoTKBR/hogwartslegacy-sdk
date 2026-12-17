#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingLevelName.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULightCullingSettings;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightCullingPerLevelSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLightCullingPerLevelSettings& operator=(const FLightCullingPerLevelSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLightCullingLevelName Level{}; // 0x0
        FString LevelPartialMatch{}; // 0x8
        ULightCullingSettings* Settings{}; // 0x18
        bool bUseSubString{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
