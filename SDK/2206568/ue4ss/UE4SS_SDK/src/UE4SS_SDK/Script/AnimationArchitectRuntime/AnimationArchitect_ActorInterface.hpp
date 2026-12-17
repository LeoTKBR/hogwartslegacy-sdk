#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectAsset;
    class UAnimationArchitectComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAnimationArchitect_ActorInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        UAnimationArchitectComponent* GetAnimationArchitectComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:GetAnimationArchitectComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationArchitectComponent*, 0x0)
        }
        void FindSceneRigAsset(FGameplayTagContainer& InAnimTagContainer, UObject*& OutSceneRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:FindSceneRigAsset", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSceneRig, UObject*, 0x20)
        }
        bool FindArchitectAssets(FGameplayTagContainer& InTagContainer, TArray<UObject*>& assets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:FindArchitectAssets", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(assets, TArray<UObject*>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void FindArchitectAssetFromMonolythicAsset(FGameplayTagContainer& InAssetTypeTagContainer, FGameplayTagContainer& InTagContainer, UObject*& OutAsset, bool bForceFirstOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:FindArchitectAssetFromMonolythicAsset", 73)
            UE_COPY_PROPERTY_CUSTOM(bForceFirstOnly, bool, 0x48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetTypeTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, UObject*, 0x40)
        }
        void FindArchitectAsset(FGameplayTagContainer& InAnimTagContainer, UObject*& OutAsset, bool bForceFirstOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:FindArchitectAsset", 41)
            UE_COPY_PROPERTY_CUSTOM(bForceFirstOnly, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, UObject*, 0x20)
        }
        void AddAnimationArchitectGamplayTag(FGameplayTag& InGameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:AddAnimationArchitectGamplayTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InGameplayTag, FGameplayTag, 0x0)
        }
        void AddAnimationArchitectAsset(UAnimationArchitectAsset* InArchitectAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.AnimationArchitect_ActorInterface:AddAnimationArchitectAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InArchitectAsset, UAnimationArchitectAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
