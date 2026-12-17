#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedFacialEmotionPriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedMovementModePriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ManagedStateComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x178
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UManagedCharacterComponent : public WSDK::UManagedStateComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x240]{}; // 0x178

        // Functions.
        void StartSettingMovementMode(TEnumAsByte<EMovementMode> InMovementMode, EManagedMovementModePriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:StartSettingMovementMode", 16)
            UE_COPY_PROPERTY_CUSTOM(InMovementMode, TEnumAsByte<EMovementMode>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EManagedMovementModePriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetStartFacialEmotionWithTags(EFacialEmotion Emotion, UObject* Provider, float Transition, EManagedFacialEmotionPriority ManagedFacialEmotionPriority, FGameplayTagContainer AnimTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:SetStartFacialEmotionWithTags", 56)
            UE_COPY_PROPERTY_CUSTOM(Emotion, EFacialEmotion, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Transition, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ManagedFacialEmotionPriority, EManagedFacialEmotionPriority, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.GameplayTags, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.ParentTags, 0x18, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetStartFacialEmotion(EFacialEmotion Emotion, UObject* Provider, float Transition, EManagedFacialEmotionPriority ManagedFacialEmotionPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:SetStartFacialEmotion", 21)
            UE_COPY_PROPERTY_CUSTOM(Emotion, EFacialEmotion, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Transition, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ManagedFacialEmotionPriority, EManagedFacialEmotionPriority, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetFinishFacialEmotion(UObject* Provider, EManagedFacialEmotionPriority ManagedFacialEmotionPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:SetFinishFacialEmotion", 9)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ManagedFacialEmotionPriority, EManagedFacialEmotionPriority, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFacialEmotion(EFacialEmotion Emotion, float Transition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:SetDefaultFacialEmotion", 8)
            UE_COPY_PROPERTY_CUSTOM(Emotion, EFacialEmotion, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Transition, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void FinishSettingMovementMode(EManagedMovementModePriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedCharacterComponent:FinishSettingMovementMode", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EManagedMovementModePriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
