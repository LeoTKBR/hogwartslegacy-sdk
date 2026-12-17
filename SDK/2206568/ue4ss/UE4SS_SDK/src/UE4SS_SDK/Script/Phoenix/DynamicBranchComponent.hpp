#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAblAbilityComponent;

    // Super Size: 0xD0
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicBranchComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 SupportedAbilities{}; // 0xD0
        bool bStartImmediateBranchIfBranchTaskNotActive{}; // 0xD4
        uint8 padding_1[0x3]{}; // 0xD5
        FMulticastScriptDelegate BeginAbilityDelegate{}; // 0xD8
        uint8 padding_2[0x170]{}; // 0xE8
        UAblAbilityComponent* AbilityComponent{}; // 0x258
        uint8 padding_3[0x8]{}; // 0x260

        // Functions.
        void StartDynamicBranch(EEnemy_Ability InAbility, EEnemy_Ability InNextAbility, bool bStartImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:StartDynamicBranch", 3)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNextAbility, EEnemy_Ability, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bStartImmediate, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetAbilitySupported(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:SetAbilitySupported", 1)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAbilityActive(EEnemy_Ability InAbility, bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:SetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool IsAbilitySupported(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:IsAbilitySupported", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsAbilityActive(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:IsAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        EEnemy_Ability GetActiveAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:GetActiveAbility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_Ability, 0x0)
        }
        void ClearAbilitySupported(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicBranchComponent:ClearAbilitySupported", 1)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
