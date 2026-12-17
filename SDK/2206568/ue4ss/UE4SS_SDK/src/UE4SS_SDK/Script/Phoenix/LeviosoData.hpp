#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveVector;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLeviosoData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FLeviosoData& operator=(const FLeviosoData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMultiFX2_Base*> FX2{}; // 0x0
        uint8 padding_1[0x40]{}; // 0x10
        UCurveFloat* HoverTargetOffset{}; // 0x50
        UCurveVector* HoverTargetRotation{}; // 0x58
        TArray<UInteractionArchitectAsset*> DataAssetArray{}; // 0x60
        FGameplayTagContainer MunitionTagContainer{}; // 0x70

        // Functions.
    };


}
