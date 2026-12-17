#ifndef UE4SS_SDK_BTT_DynamicAttackUpdateState_HPP
#define UE4SS_SDK_BTT_DynamicAttackUpdateState_HPP

class UBTT_DynamicAttackUpdateState_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_DynamicAttackUpdateState(int32 EntryPoint);
}; // Size: 0xB0

#endif
