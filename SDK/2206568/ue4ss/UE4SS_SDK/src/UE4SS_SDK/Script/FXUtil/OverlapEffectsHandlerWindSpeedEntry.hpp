#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/FXUtil/EWindSpeedOverlapEffectsMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOverlapEffectsHandlerWindSpeedEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FOverlapEffectsHandlerWindSpeedEntry& operator=(const FOverlapEffectsHandlerWindSpeedEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ClothingTypes{}; // 0x0
        FVector2D StartEndSpeed{}; // 0x4
        EWindSpeedOverlapEffectsMode Mode{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        TArray<UOverlapEffectsHandlerEffect*> StartEffects{}; // 0x10
        TArray<UOverlapEffectsHandlerEffect*> EndEffects{}; // 0x20
        bool bStopProcessingWithClothingMatch{}; // 0x30
        bool bUseStartEndSpeedMS{}; // 0x31
        bool bUseMode{}; // 0x32
        bool bHasStartedEffects{}; // 0x33
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
