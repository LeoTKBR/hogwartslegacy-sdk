#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAnimBlendTickStyle.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityBaseScratchPad;
    class UAblAbilityChannelingScratchPad;
    class UAblAbilityComponent;
    class UAblAbilityEventScratchPad;
    class UAblAbilityTaskScratchPad;

    // Super Size: 0x28
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UAblAbilityContext : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        UAblAbility* m_Ability{}; // 0x38
        UAblAbilityComponent* m_AbilityComponent{}; // 0x40
        int32 m_StackCount{}; // 0x48
        float m_CurrentTime{}; // 0x4C
        TWeakObjectPtr<AActor> m_Owner{}; // 0x50
        TWeakObjectPtr<AActor> m_Instigator{}; // 0x58
        TArray<TWeakObjectPtr<AActor>> m_TargetActors{}; // 0x60
        TMap<uint32, UAblAbilityTaskScratchPad*> m_TaskScratchPadMap{}; // 0x70
        TMap<uint32, UAblAbilityEventScratchPad*> m_EventScratchPadMap{}; // 0xC0
        TMap<uint32, UAblAbilityChannelingScratchPad*> m_ChannelingScratchPadMap{}; // 0x110
        uint8 padding_2[0x10]{}; // 0x160
        FTransform m_AsyncQueryTransform{}; // 0x170
        FAlphaBlend m_TransitionBlendIn{}; // 0x1A0
        FAlphaBlend m_TransitionBlendOut{}; // 0x1D0
        UAblAbilityBaseScratchPad* AbilityScratchPad{}; // 0x200
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion{}; // 0x208
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion{}; // 0x209
        EAnimBlendTickStyle m_BlendTickStyle{}; // 0x20A
        uint8 padding_3[0x15]{}; // 0x20B

        // Functions.
        void SetStackCount(int32 Stack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:SetStackCount", 4)
            UE_COPY_PROPERTY_CUSTOM(Stack, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<AActor*> GetTargetActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetTargetActors", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x0)
        }
        AActor* GetSelfActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetSelfActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        UAblAbilityComponent* GetSelfAbilityComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetSelfAbilityComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblAbilityComponent*, 0x0)
        }
        AActor* GetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetCurrentTimeRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetCurrentTimeRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetCurrentTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetCurrentStackCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityContext:GetCurrentStackCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
