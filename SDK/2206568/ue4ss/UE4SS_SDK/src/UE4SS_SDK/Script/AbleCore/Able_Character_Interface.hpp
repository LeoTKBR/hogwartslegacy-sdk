#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityContext;
    class UInteractionArchitectAsset;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAble_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool PlayAbilityByClass(FName InAbilityChannelName, UClass* InAblAbilitClass, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:PlayAbilityByClass", 25)
            UE_COPY_PROPERTY_CUSTOM(InAbilityChannelName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAblAbilitClass, UClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool GetAbilityWithMultipleAssetsAndTags(FGameplayTagContainer& InSourceTagContainer, TArray<UInteractionArchitectAsset*>& InArchitectAssets, TArray<FGameplayTagContainer>& InArchitectTags, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<UAblAbility>& OutAbilityClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:GetAbilityWithMultipleAssetsAndTags", 81)
            UE_COPY_PROPERTY_CUSTOM(Project, EInteractionProject, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSourceTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InArchitectAssets, TArray<UInteractionArchitectAsset*>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(InArchitectTags, TArray<FGameplayTagContainer>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutIsAdditive, bool, 0x41)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAbilityClass, TSubclassOf<UAblAbility>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        bool GetAbilityWithMultipleAssets(FGameplayTagContainer& InSourceTagContainer, TArray<UInteractionArchitectAsset*>& InArchitectAssets, FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<UAblAbility>& OutAbilityClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:GetAbilityWithMultipleAssets", 97)
            UE_COPY_PROPERTY_CUSTOM(Project, EInteractionProject, 0x50)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSourceTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InArchitectAssets, TArray<UInteractionArchitectAsset*>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(InArchitectTagContainer, FGameplayTagContainer, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutIsAdditive, bool, 0x51)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAbilityClass, TSubclassOf<UAblAbility>, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        bool GetAbilityFromInteractionArchitect(FGameplayTagContainer& InSourceTagContainer, UInteractionArchitectAsset* InArchitectAsset, FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<UAblAbility>& OutAbilityClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:GetAbilityFromInteractionArchitect", 89)
            UE_COPY_PROPERTY_CUSTOM(InArchitectAsset, UInteractionArchitectAsset*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Project, EInteractionProject, 0x48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSourceTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InArchitectTagContainer, FGameplayTagContainer, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutIsAdditive, bool, 0x49)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAbilityClass, TSubclassOf<UAblAbility>, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        bool ExecuteAbilityOnChannelByClass(FName ChannelName, UClass* InAblAbilitClass, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:ExecuteAbilityOnChannelByClass", 25)
            UE_COPY_PROPERTY_CUSTOM(ChannelName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAblAbilitClass, UClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool ExecuteAbilityByClass(UClass* InAblAbilitClass, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:ExecuteAbilityByClass", 17)
            UE_COPY_PROPERTY_CUSTOM(InAblAbilitClass, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void CancelAbilityByContext(UAblAbilityContext* InAblAbilityContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:CancelAbilityByContext", 8)
            UE_COPY_PROPERTY_CUSTOM(InAblAbilityContext, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelAbilityByChannel(FName InAbilityChannelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_Character_Interface:CancelAbilityByChannel", 8)
            UE_COPY_PROPERTY_CUSTOM(InAbilityChannelName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
