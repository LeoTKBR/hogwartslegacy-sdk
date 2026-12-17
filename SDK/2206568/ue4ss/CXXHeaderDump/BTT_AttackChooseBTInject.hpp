#ifndef UE4SS_SDK_BTT_AttackChooseBTInject_HPP
#define UE4SS_SDK_BTT_AttackChooseBTInject_HPP

class UBTT_AttackChooseBTInject_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_AttackChooseBTInject(int32 EntryPoint);
}; // Size: 0xB0

#endif
