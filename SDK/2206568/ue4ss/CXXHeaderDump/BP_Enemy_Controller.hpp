#ifndef UE4SS_SDK_BP_Enemy_Controller_HPP
#define UE4SS_SDK_BP_Enemy_Controller_HPP

class ABP_Enemy_Controller_C : public AEnemy_Controller
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0460 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceivePossess(class APawn* PossessedPawn);
    void ExecuteUbergraph_BP_Enemy_Controller(int32 EntryPoint);
}; // Size: 0x468

#endif
