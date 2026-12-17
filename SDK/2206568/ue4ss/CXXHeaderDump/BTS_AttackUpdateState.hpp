#ifndef UE4SS_SDK_BTS_AttackUpdateState_HPP
#define UE4SS_SDK_BTS_AttackUpdateState_HPP

class UBTS_AttackUpdateState_C : public UBTService_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0098 (size: 0x8)
    EEnemy_AttackUpdateState AttackUpdateState;                                       // 0x00A0 (size: 0x1)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTS_AttackUpdateState(int32 EntryPoint);
}; // Size: 0xA1

#endif
