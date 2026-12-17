#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UImmunityComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FGameplayTagContainer ImmunityTagContainer{}; // 0xD0
        FGameplayTagContainer ImmuneUnlessCriticalTagContainer{}; // 0xF0
        bool bImmuneToEverythingExcept{}; // 0x110
        uint8 padding_1[0x7]{}; // 0x111
        FGameplayTagContainer ImmuneToEverythingExceptTagContainer{}; // 0x118

        // Functions.
        void SetImmuneToEverythingExcept(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:SetImmuneToEverythingExcept", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveImmunity(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:RemoveImmunity", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveImmuneUnlessCritical(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:RemoveImmuneUnlessCritical", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveAllImmunity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:RemoveAllImmunity", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllImmuneUnlessCritical()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:RemoveAllImmuneUnlessCritical", 0)
            UE_CALL_FUNCTION()
        }
        bool IsImmuneTo(FGameplayTagContainer& InImpactTagContainer, bool bCritical)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:IsImmuneTo", 34)
            UE_COPY_PROPERTY_CUSTOM(bCritical, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        void ClearImmuneToEverythingExcept()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:ClearImmuneToEverythingExcept", 0)
            UE_CALL_FUNCTION()
        }
        void AddImmunity(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:AddImmunity", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void AddImmuneUnlessCritical(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityComponent:AddImmuneUnlessCritical", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
    };


}
