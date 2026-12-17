#ifndef UE4SS_SDK_BTT_PublishAttackState_HPP
#define UE4SS_SDK_BTT_PublishAttackState_HPP

class UBTT_PublishAttackState_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_PublishAttackState(int32 EntryPoint);
}; // Size: 0xB0

#endif
