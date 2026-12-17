#ifndef UE4SS_SDK_BTT_ChooseAttack_HPP
#define UE4SS_SDK_BTT_ChooseAttack_HPP

class UBTT_ChooseAttack_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ChooseAttack(int32 EntryPoint);
}; // Size: 0xB0

#endif
