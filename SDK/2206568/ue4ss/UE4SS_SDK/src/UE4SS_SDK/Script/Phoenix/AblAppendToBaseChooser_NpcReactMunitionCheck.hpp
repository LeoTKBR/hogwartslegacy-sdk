#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser_AppendToBaseChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAppendToBaseChooser_NpcReactMunitionCheck : public WSDK::UAblAnimationTagChooser_AppendToBaseChooser
    {
    public:
        // Properties.
        TArray<UInteractionArchitectAsset*> MunitionAssetsToFind{}; // 0x28
        FGameplayTagContainer MunitionTagsToFind{}; // 0x38
        FGameplayTagContainer AnimationTagsToAppend{}; // 0x58

        // Functions.
    };


}
