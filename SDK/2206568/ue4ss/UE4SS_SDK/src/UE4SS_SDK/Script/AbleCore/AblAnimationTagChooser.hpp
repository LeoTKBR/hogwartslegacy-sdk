#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UAnimationAsset*> AnimationAssets{}; // 0x28
        TArray<FGameplayTagContainer> AnimationTags{}; // 0x38
        bool bAppendAnimationTags{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
