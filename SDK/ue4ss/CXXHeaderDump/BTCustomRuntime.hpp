#ifndef UE4SS_SDK_BTCustomRuntime_HPP
#define UE4SS_SDK_BTCustomRuntime_HPP

#include "BTCustomRuntime_enums.hpp"

struct FBTCustomAction
{
    FName ActionName;                                                                 // 0x0000 (size: 0x8)

}; // Size: 0xC

struct FBTCustomBlueprintActionDelegateBinding
{
    FName ActionName;                                                                 // 0x0000 (size: 0x8)
    TEnumAsByte<EBTCustomActionType::Type> actionType;                                // 0x0008 (size: 0x1)
    FName FunctionNameToBind;                                                         // 0x000C (size: 0x8)

}; // Size: 0x14

struct FBTDelegates
{
    TArray<FBTDelegatesDelegateList> DelegateList;                                    // 0x0000 (size: 0x10)

}; // Size: 0x18

struct FNameToType
{
    TMap<TEnumAsByte<EBTCustomActionType::Type>, FBTDelegates> ActionTypeToDelegatesMap; // 0x0000 (size: 0x50)

}; // Size: 0x50

class IBTAvaAITree_Interface : public IInterface
{

    void SetManagedContext(const FInputContextWithType InContext, const bool bFlag);
    void LeafNodeSwitcher(const FGameplayTag InLeafNodeTag);
    void GetManagedContext(const FInputContextWithType InContext);
    void GetLastLeafNode();
    void Consume();
    void BroadcastAction(const FBTCustomAction ActionName, const TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap);
}; // Size: 0x28

class UAnimNotify_BroadcastBTCustomAction : public UAnimNotify
{
    FBTCustomAction BTCustomAction;                                                   // 0x0038 (size: 0xC)
    TEnumAsByte<EBTCustomActionType::Type> BTCustomActionType;                        // 0x0044 (size: 0x1)

}; // Size: 0x48

class UBTComposite_AvaAITree : public UBTCompositeNode
{
}; // Size: 0x98

class UBTComposite_RepeatUntilSuccess : public UBTCompositeNode
{
    FName m_leafNodeBBKey;                                                            // 0x0090 (size: 0x8)

}; // Size: 0x98

class UBTComposite_Repeater : public UBTCompositeNode
{
    FName m_leafNodeBBKey;                                                            // 0x0090 (size: 0x8)

}; // Size: 0x98

class UBTCustomActionDelegateBinding : public UDynamicBlueprintBinding
{
    TArray<FBTCustomBlueprintActionDelegateBinding> ActionDelegateBindings;           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBTCustomBPFunctionLibrary : public UBlueprintFunctionLibrary
{

    void EnableBTCustomAction(class UObject* InputReceiver, class UBTCustomComponent* InputComponent);
    void DisableBTCustomAction(class UObject* InputReceiver, class UBTCustomComponent* InputComponent);
}; // Size: 0x28

class UBTCustomComponent : public UBehaviorTreeComponent
{
    class UBehaviorTree* BehaviorTree;                                                // 0x02B0 (size: 0x8)
    FString GameplayTagPrefix;                                                        // 0x02B8 (size: 0x10)
    bool bManageGameLogicBoolVars;                                                    // 0x02C8 (size: 0x1)
    FBTCustomComponentLeafNodeSwitchedDelegate LeafNodeSwitchedDelegate;              // 0x02D8 (size: 0x10)
    void LeafNodeSwitched();
    FGameplayTag LeafNodeTag;                                                         // 0x02E8 (size: 0x8)
    FGameplayTag LastLeafNodeTag;                                                     // 0x02F0 (size: 0x8)
    class UBTTaskNode* LastTaskNode;                                                  // 0x02F8 (size: 0x8)
    bool bLockLeafNodeSwitcher;                                                       // 0x0300 (size: 0x1)
    bool bLeafNodeSwitcherQueued;                                                     // 0x0301 (size: 0x1)
    FGameplayTag LeafNodeTagDuringLock;                                               // 0x0304 (size: 0x8)
    bool bSubtree;                                                                    // 0x030C (size: 0x1)
    TMap<FName, FNameToType> ActionNameToTypeMap;                                     // 0x0340 (size: 0x50)

    void OnCharacterLoadComplete(class AActor* Actor);
    void LeafNodeSwitcher(const FGameplayTag InLeafNodeTag);
    void GetGameplayTagFromActiveLeafNode();
    void BroadcastAction_Actor(const class AActor* OwnerActor, const FBTCustomAction ActionName, const TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap);
    void BroadcastAction(const FBTCustomAction ActionName, const TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap);
}; // Size: 0x390

class UBTCustomGameSettings : public UObject
{
    TArray<FName> Actions;                                                            // 0x0028 (size: 0x10)

    void GetInputSettings();
    void GetActionNames(TArray<FName>& ActionNames);
}; // Size: 0x38

class UBTService_AvaAITree : public UBTService_BlueprintBase
{

    void ServiceEnd(const class AActor* OwnerActor);
    void ServiceBegin(const class AActor* OwnerActor);
    void LeafNodeSwitcher(const FGameplayTag InLeafNodeTag);
    void GetLastLeafNode();
    void GetBlackboardComponent();
    void GetAnimInstance();
    void GetActorOwner();
    void GetActiveLeafNodeTag();
    void GetActiveLeafNodeName();
    void Consume();
    void BroadcastAction(const FBTCustomAction ActionName, const TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap);
}; // Size: 0xD0

class UBTService_AvaAITree_Input : public UBTService_AvaAITree
{
    TArray<FName_GameLogicVarBool> GameLogicBoolVars;                                 // 0x00D0 (size: 0x10)

    void SetManagedContext(const FInputContextWithType InContext, const bool bFlag);
    void PlayerInputSoonToBeRemoved();
    void PlayerInputComponentCreated(const class UInputComponent* InputComponent);
    void PlayerInputComponentAboutToBeDestroyed();
    void GetManagedContext(const FInputContextWithType InContext);
}; // Size: 0xF8

class UBTTask_AvaAITree : public UBTTask_BlueprintBase
{

    void LeafNodeSwitcher(const FGameplayTag LeafNodeTag);
    void LeafNodeSwitched();
    void GetLastLeafNode();
    void GetBlackboardComponent();
    void GetAnimInstance();
    void GetActorOwner();
    void ExitTask(const class AActor* OwnerActor);
    void Consume();
    void BroadcastAction(const FBTCustomAction ActionName, const TEnumAsByte<EBTCustomActionType::Type> actionType, FVariantMapHandle VarMapHandle, bool bDestroyVarMap);
}; // Size: 0xD0

class UBTTask_AvaAITree_Input : public UBTTask_AvaAITree
{
    TArray<FName_GameLogicVarBool> GameLogicBoolVars;                                 // 0x00D0 (size: 0x10)
    TArray<FBTCustomAction> CustomActions;                                            // 0x00E0 (size: 0x10)
    FFacialAnimation FacialAnimation;                                                 // 0x00F0 (size: 0x30)
    EManagedFacialAnimationPriority FacialAnimationPriority;                          // 0x0120 (size: 0x1)

    void SetManagedContext(const FInputContextWithType InContext, const bool bFlag);
    void PlayerInputComponentCreated(const class UInputComponent* InputComponent);
    void PlayerInputComponentAboutToBeDestroyed();
    void GetManagedContext(const FInputContextWithType InContext);
}; // Size: 0x150

#endif
