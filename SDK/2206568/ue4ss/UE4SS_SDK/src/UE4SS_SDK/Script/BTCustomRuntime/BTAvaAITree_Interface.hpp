#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBTAvaAITree_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetManagedContext(FInputContextWithType InContext, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:SetManagedContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InContext.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, InContext.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bDebugValueChange, 0x0, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitcher(FGameplayTag InLeafNodeTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:LeafNodeSwitcher", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InLeafNodeTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetManagedContext(FInputContextWithType InContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:GetManagedContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InContext.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, InContext.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InContext.bDebugValueChange, 0x0, 0xA)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        FGameplayTag GetLastLeafNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:GetLastLeafNode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        void Consume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:Consume", 0)
            UE_CALL_FUNCTION()
        }
        void BroadcastAction(FBTCustomAction ActionName, TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTAvaAITree_Interface:BroadcastAction", 21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ActionName.ActionName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, TEnumAsByte<EBTCustomActionType::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bDestroyVarMap, bool, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
