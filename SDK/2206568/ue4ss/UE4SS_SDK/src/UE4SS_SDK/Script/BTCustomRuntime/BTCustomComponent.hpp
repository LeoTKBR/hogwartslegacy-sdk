#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BehaviorTreeComponent.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/NameToType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBTTaskNode;
    class UBehaviorTree;

    // Super Size: 0x2B0
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTCustomComponent : public WSDK::UBehaviorTreeComponent
    {
    public:
        // Properties.
        UBehaviorTree* BehaviorTree{}; // 0x2B0
        FString GameplayTagPrefix{}; // 0x2B8
        bool bManageGameLogicBoolVars{}; // 0x2C8
        uint8 padding_1[0xF]{}; // 0x2C9
        FMulticastScriptDelegate LeafNodeSwitchedDelegate{}; // 0x2D8
        FGameplayTag LeafNodeTag{}; // 0x2E8
        FGameplayTag LastLeafNodeTag{}; // 0x2F0
        UBTTaskNode* LastTaskNode{}; // 0x2F8
        bool bLockLeafNodeSwitcher{}; // 0x300
        bool bLeafNodeSwitcherQueued{}; // 0x301
        uint8 padding_2[0x2]{}; // 0x302
        FGameplayTag LeafNodeTagDuringLock{}; // 0x304
        bool bSubtree{}; // 0x30C
        uint8 padding_3[0x33]{}; // 0x30D
        TMap<FName, FNameToType> ActionNameToTypeMap{}; // 0x340

        // Functions.
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomComponent:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LeafNodeSwitcher(FGameplayTag InLeafNodeTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomComponent:LeafNodeSwitcher", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InLeafNodeTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        FGameplayTag GetGameplayTagFromActiveLeafNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomComponent:GetGameplayTagFromActiveLeafNode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        static FVariantMapHandle BroadcastAction_Actor(AActor* OwnerActor, FBTCustomAction ActionName, TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomComponent:BroadcastAction_Actor", 36)
            UE_SET_STATIC_SELF("/Script/BTCustomRuntime.Default__BTCustomComponent")
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ActionName.ActionName, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, TEnumAsByte<EBTCustomActionType::Type>, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bDestroyVarMap, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x20)
        }
        FVariantMapHandle BroadcastAction(FBTCustomAction ActionName, TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomComponent:BroadcastAction", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ActionName.ActionName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, TEnumAsByte<EBTCustomActionType::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bDestroyVarMap, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x18)
        }
    };


}
