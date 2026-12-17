#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAnimInstance;
    class UBlackboardComponent;

    // Super Size: 0x98
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_AvaAITree : public WSDK::UBTService_BlueprintBase
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x98

        // Functions.
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitcher(FGameplayTag InLeafNodeTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:LeafNodeSwitcher", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InLeafNodeTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        FGameplayTag GetLastLeafNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetLastLeafNode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        UBlackboardComponent* GetBlackboardComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetBlackboardComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x0)
        }
        UAnimInstance* GetAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        AActor* GetActorOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetActorOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FGameplayTag GetActiveLeafNodeTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetActiveLeafNodeTag", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        FName GetActiveLeafNodeName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:GetActiveLeafNodeName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void Consume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:Consume", 0)
            UE_CALL_FUNCTION()
        }
        void BroadcastAction(FBTCustomAction ActionName, TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTService_AvaAITree:BroadcastAction", 21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ActionName.ActionName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, TEnumAsByte<EBTCustomActionType::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bDestroyVarMap, bool, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
