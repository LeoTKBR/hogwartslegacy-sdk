#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDOTData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FDOTData& operator=(const FDOTData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        FName Type{}; // 0x10
        FGameplayTagContainer MunitionTagContainer{}; // 0x18
        TArray<UInteractionArchitectAsset*> MunitionDataAssetArray{}; // 0x38
        TArray<UMultiFX2_Base*> FX2{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x58

        // Functions.
    };


}
