#ifndef UE4SS_SDK_BTT_AttackUpdateState_HPP
#define UE4SS_SDK_BTT_AttackUpdateState_HPP

class UBTT_AttackUpdateState_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName Label;                                                                      // 0x00B0 (size: 0x8)
    EEnemy_AttackUpdateState AttackUpdateState;                                       // 0x00B8 (size: 0x1)
    bool Return;                                                                      // 0x00B9 (size: 0x1)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_AttackUpdateState(int32 EntryPoint);
}; // Size: 0xBA

#endif
