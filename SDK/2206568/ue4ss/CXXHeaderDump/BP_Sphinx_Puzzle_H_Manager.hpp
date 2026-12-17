#ifndef UE4SS_SDK_BP_Sphinx_Puzzle_H_Manager_HPP
#define UE4SS_SDK_BP_Sphinx_Puzzle_H_Manager_HPP

class ABP_Sphinx_Puzzle_H_Manager_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0250 (size: 0x8)
    class ABP_Sphinx_Puzzle_H_StupefyTarget_C* Puzzle;                                // 0x0258 (size: 0x8)
    TArray<ABP_Sphinx_Puzzle_H_Part_C*> Stones;                                       // 0x0260 (size: 0x10)
    class UCapsuleComponent* PlayerCapsule;                                           // 0x0270 (size: 0x8)
    int32 NumStones;                                                                  // 0x0278 (size: 0x4)
    int32 DestroyedStones;                                                            // 0x027C (size: 0x4)

    void ReceiveBeginPlay();
    void StoneDestroyed();
    void StoneRepaired();
    void ExecuteUbergraph_BP_Sphinx_Puzzle_H_Manager(int32 EntryPoint);
}; // Size: 0x280

#endif
