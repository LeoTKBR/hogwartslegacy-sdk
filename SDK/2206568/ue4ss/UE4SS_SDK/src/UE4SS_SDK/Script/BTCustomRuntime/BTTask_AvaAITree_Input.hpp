#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EManagedFacialAnimationPriority.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FacialAnimation.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInputComponent;

    // Super Size: 0xD0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_AvaAITree_Input : public WSDK::UBTTask_AvaAITree
    {
    public:
        // Properties.
        TArray<FName_GameLogicVarBool> GameLogicBoolVars{}; // 0xD0
        TArray<FBTCustomAction> CustomActions{}; // 0xE0
        FFacialAnimation FacialAnimation{}; // 0xF0
        EManagedFacialAnimationPriority FacialAnimationPriority{}; // 0x120
        uint8 padding_1[0x2F]{}; // 0x121

        // Functions.
        void SetManagedContext(FInputContextWithType InContext, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree_Input:SetManagedContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InContext.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, InContext.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bDebugValueChange, 0x0, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void PlayerInputComponentCreated(UInputComponent* InputComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree_Input:PlayerInputComponentCreated", 8)
            UE_COPY_PROPERTY_CUSTOM(InputComponent, UInputComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerInputComponentAboutToBeDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree_Input:PlayerInputComponentAboutToBeDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        bool GetManagedContext(FInputContextWithType InContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree_Input:GetManagedContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InContext.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, InContext.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bDebugValueChange, 0x0, 0xA)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
    };


}
