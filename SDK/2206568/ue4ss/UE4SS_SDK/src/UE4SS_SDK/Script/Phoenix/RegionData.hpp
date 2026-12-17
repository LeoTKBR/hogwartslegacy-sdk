#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APhoenixMapRegion;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URegionData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString RegionName{}; // 0x28
        bool IsUnlocked{}; // 0x38
        bool IsNewlyUnlocked{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A
        APhoenixMapRegion* SplineActor{}; // 0x40
        float CurrentAlphaValue{}; // 0x48
        float FadeTime{}; // 0x4C

        // Functions.
    };


}
