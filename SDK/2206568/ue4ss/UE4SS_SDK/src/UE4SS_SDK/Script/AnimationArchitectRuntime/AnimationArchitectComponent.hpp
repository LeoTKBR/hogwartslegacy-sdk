#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ArchitectType.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimationArchitectAsset;
    class UAnimationArchitectTagProvider;
    class UInteractionArchitectAsset;
    class UObjectArchitectAsset;
    class UStationArchitectAsset;

    // Super Size: 0xD0
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationArchitectComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0xD0
        TEnumAsByte<ArchitectType> AssetType{}; // 0xF8
        uint8 padding_2[0x7]{}; // 0xF9
        TArray<UAnimationArchitectAsset*> HardAnimationArchitectAssets{}; // 0x100
        UAnimationArchitectAsset* TempAnimationArchitectAsset{}; // 0x110
        TArray<UStationArchitectAsset*> HardStationArchitectAssets{}; // 0x118
        TArray<UStationArchitectAsset*> HardStationArchitectSceneRigAssets{}; // 0x128
        TArray<UObjectArchitectAsset*> HardObjectArchitectAssets{}; // 0x138
        TMap<EInteractionProject, UInteractionArchitectAsset*> HardInteractionAssetMap{}; // 0x148
        FGameplayTagContainer AnimationArchitectGameplayTags{}; // 0x198
        FGameplayTagContainer AnimationArchitectPersistentGamePlayTags{}; // 0x1B8
        TArray<UAnimationArchitectTagProvider*> AnimationTagProviders{}; // 0x1D8
        FGameplayTagContainer InteractionArchitectGameplayTags{}; // 0x1E8
        FGameplayTagContainer InteractionArchitectPersistentGamePlayTags{}; // 0x208
        FGameplayTagContainer StationArchitectGamePlayTags{}; // 0x228
        FGameplayTagContainer StationArchitectSceneRigTags{}; // 0x248
        FGameplayTagContainer ObjectArchitectGamePlayTags{}; // 0x268
        FGameplayTagContainer AnimationArchitectAssetTagContainer{}; // 0x288
        FGameplayTagContainer InteractionReactionAssetTagContainer{}; // 0x2A8
        TArray<UAnimationArchitectAsset*> DynamicAnimationArchitectAssets{}; // 0x2C8
        uint8 padding_3[0x30]{}; // 0x2D8
        FMulticastScriptDelegate AnimationArchitectTagsChangedDelegate{}; // 0x308
        FMulticastScriptDelegate InteractionArchitectTagsChangedDelegate{}; // 0x318
        FMulticastScriptDelegate StationArchitectTagsChangedDelegate{}; // 0x328
        FMulticastScriptDelegate ObjectArchitectTagsChangedDelegate{}; // 0x338
        uint8 padding_4[0x18]{}; // 0x348

        // Functions.
        void RemoveObjectArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:RemoveObjectArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        void RemoveInteractionArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:RemoveInteractionArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        void RemoveAnimationArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:RemoveAnimationArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        bool InteractionArchitectTagContainerHasTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:InteractionArchitectTagContainerHasTag", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool InteractionArchitectTagContainerHasAny(FGameplayTagContainer& InGameplayTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:InteractionArchitectTagContainerHasAny", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void AddObjectArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:AddObjectArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        void AddInteractionArchitectPersistentGameplayTags(FGameplayTagContainer& InGameplayTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:AddInteractionArchitectPersistentGameplayTags", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTags, FGameplayTagContainer, 0x0)
        }
        void AddInteractionArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:AddInteractionArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        void AddAnimationArchitectPersistentGameplayTags(FGameplayTagContainer& InGameplayTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:AddAnimationArchitectPersistentGameplayTags", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTags, FGameplayTagContainer, 0x0)
        }
        void AddAnimationArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitectComponent:AddAnimationArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
    };


}
