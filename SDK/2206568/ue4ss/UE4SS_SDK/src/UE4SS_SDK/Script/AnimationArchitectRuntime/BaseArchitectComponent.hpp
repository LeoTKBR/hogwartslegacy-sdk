#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBaseArchitectAsset;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseArchitectComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0xD0
        TArray<TSoftObjectPtr<UBaseArchitectAsset>> HardBaseArchitectAssets{}; // 0x108
        uint8 padding_2[0x8]{}; // 0x118
        TArray<UAnimationArchitectTagProvider*> AnimationTagProviders{}; // 0x120
        FGameplayTagContainer BaseArchitectGamePlayTags{}; // 0x130
        uint8 padding_3[0x48]{}; // 0x150
        TArray<UObject*> RequestedLoadedAssets{}; // 0x198

        // Functions.
        void RemoveGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.BaseArchitectComponent:RemoveGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        bool GameplayTagContainerHasTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.BaseArchitectComponent:GameplayTagContainerHasTag", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AddGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.BaseArchitectComponent:AddGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
    };


}
