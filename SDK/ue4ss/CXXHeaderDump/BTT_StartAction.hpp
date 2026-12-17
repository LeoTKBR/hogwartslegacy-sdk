#ifndef UE4SS_SDK_BTT_StartAction_HPP
#define UE4SS_SDK_BTT_StartAction_HPP

class UBTT_StartAction_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    EEnemyAIAction Action;                                                            // 0x00B0 (size: 0x1)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_StartAction(int32 EntryPoint);
}; // Size: 0xB1

#endif
