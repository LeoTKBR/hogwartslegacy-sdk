#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectComponent;
    class UObject;

    // Super Size: 0x4E0
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x10)
    class RC_UE4SS_SDK_API AAnimationArchitect_Character : public WSDK::ACharacter
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4E0
        UAnimationArchitectComponent* AnimationArchitectComponent{}; // 0x4E8

        // Functions.
        UAnimationArchitectComponent* GetAnimationArchitectComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:GetAnimationArchitectComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationArchitectComponent*, 0x0)
        }
        bool FindArchitectAssets(FGameplayTagContainer& InAnimTagContainer, TArray<UObject*>& assets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:FindArchitectAssets", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(assets, TArray<UObject*>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void FindArchitectAssetFromMonolythicAsset(FGameplayTagContainer& InAssetTypeTagContainer, FGameplayTagContainer& InTagContainer, UObject*& OutAsset, bool bForceFirstOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:FindArchitectAssetFromMonolythicAsset", 73)
            UE_COPY_PROPERTY_CUSTOM(bForceFirstOnly, bool, 0x48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetTypeTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, UObject*, 0x40)
        }
        void FindArchitectAsset(FGameplayTagContainer& InAnimTagContainer, UObject*& OutAsset, bool bForceFirstOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:FindArchitectAsset", 41)
            UE_COPY_PROPERTY_CUSTOM(bForceFirstOnly, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, UObject*, 0x20)
        }
        void AddInteractionArchitectGameplayTag(FGameplayTag& InGamepayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:AddInteractionArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGamepayTag, FGameplayTag, 0x0)
        }
        void AddAnimationArchitectGameplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_Character:AddAnimationArchitectGameplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
    };


}
