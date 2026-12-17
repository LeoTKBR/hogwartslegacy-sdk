#ifndef UE4SS_SDK_BP_Sphinx_Puzzle_H_StupefyTarget_HPP
#define UE4SS_SDK_BP_Sphinx_Puzzle_H_StupefyTarget_HPP

class ABP_Sphinx_Puzzle_H_StupefyTarget_C : public ABP_SphinxPuzzle_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03B8 (size: 0x8)
    class UChildActorComponent* Manager;                                              // 0x03C0 (size: 0x8)
    TArray<FTransform> StoneLocations;                                                // 0x03C8 (size: 0x10)
    TArray<ABP_Sphinx_Puzzle_H_Part_C*> StoneArray;                                   // 0x03D8 (size: 0x10)
    TArray<ABP_Sphinx_Puzzle_H_Base_C*> BaseArray;                                    // 0x03E8 (size: 0x10)
    float CrystalDegree;                                                              // 0x03F8 (size: 0x4)

    void Build();
    void UserConstructionScript();
    void NotifyCurrentState(const EInteractiveState CurrentObjectState);
    void NotifyBeginPuzzle(EInteractiveState State);
    void Solved();
    void ReceiveBeginPlay();
    void PuzzleStart();
    void BndEvt__Gazebo_K2Node_ComponentBoundEvent_0_Activated__DelegateSignature();
    void ExecuteUbergraph_BP_Sphinx_Puzzle_H_StupefyTarget(int32 EntryPoint);
}; // Size: 0x3FC

#endif
