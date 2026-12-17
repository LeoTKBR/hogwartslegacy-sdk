#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAnimInstance;
    class UBlackboardComponent;

    // Super Size: 0xA8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_AvaAITree : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0xA8

        // Functions.
        void LeafNodeSwitcher(FGameplayTag LeafNodeTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:LeafNodeSwitcher", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LeafNodeTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitched()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:LeafNodeSwitched", 0)
            UE_CALL_FUNCTION()
        }
        FGameplayTag GetLastLeafNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:GetLastLeafNode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        UBlackboardComponent* GetBlackboardComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:GetBlackboardComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x0)
        }
        UAnimInstance* GetAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:GetAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        AActor* GetActorOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:GetActorOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Consume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:Consume", 0)
            UE_CALL_FUNCTION()
        }
        void BroadcastAction(FBTCustomAction ActionName, TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTTask_AvaAITree:BroadcastAction", 21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ActionName.ActionName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, TEnumAsByte<EBTCustomActionType::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bDestroyVarMap, bool, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
