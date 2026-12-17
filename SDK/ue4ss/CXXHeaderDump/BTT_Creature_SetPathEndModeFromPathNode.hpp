#ifndef UE4SS_SDK_BTT_Creature_SetPathEndModeFromPathNode_HPP
#define UE4SS_SDK_BTT_Creature_SetPathEndModeFromPathNode_HPP

class UBTT_Creature_SetPathEndModeFromPathNode_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FBlackboardKeySelector PathNode;                                                  // 0x00B0 (size: 0x28)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_SetPathEndModeFromPathNode(int32 EntryPoint);
}; // Size: 0xD8

#endif
