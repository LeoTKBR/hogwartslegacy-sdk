#ifndef UE4SS_SDK_BTT_Creature_SetLandingTypeFromPathNode_HPP
#define UE4SS_SDK_BTT_Creature_SetLandingTypeFromPathNode_HPP

class UBTT_Creature_SetLandingTypeFromPathNode_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FBlackboardKeySelector InPathNode;                                                // 0x00B0 (size: 0x28)
    FBlackboardKeySelector OutLandingTypeKey;                                         // 0x00D8 (size: 0x28)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_SetLandingTypeFromPathNode(int32 EntryPoint);
}; // Size: 0x100

#endif
