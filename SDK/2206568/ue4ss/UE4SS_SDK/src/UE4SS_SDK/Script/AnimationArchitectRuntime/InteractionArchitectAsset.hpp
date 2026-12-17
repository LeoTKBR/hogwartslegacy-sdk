#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/InteractionArchitectAsset_Connection.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UObject;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractionArchitectAsset : public WSDK::UBaseArchitectAsset
    {
    public:
        // Properties.
        TArray<FInteractionArchitectAsset_Connection> ConnectionArray{}; // 0xD0

        // Functions.
        TArray<UClass*> K2_FindAbilityConnectionArray(FGameplayTagContainer& InSourceTagContainer, TArray<UInteractionArchitectAsset*>& InTargetAssets, TArray<FGameplayTagContainer>& InTargetTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.InteractionArchitectAsset:K2_FindAbilityConnectionArray", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSourceTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetAssets, TArray<UInteractionArchitectAsset*>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetTags, TArray<FGameplayTagContainer>, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UClass*>, 0x40)
        }
    };


}
