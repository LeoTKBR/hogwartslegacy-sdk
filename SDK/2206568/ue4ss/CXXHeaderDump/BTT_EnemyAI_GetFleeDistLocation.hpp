#ifndef UE4SS_SDK_BTT_EnemyAI_GetFleeDistLocation_HPP
#define UE4SS_SDK_BTT_EnemyAI_GetFleeDistLocation_HPP

class UBTT_EnemyAI_GetFleeDistLocation_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName TargetActor;                                                                // 0x00B0 (size: 0x8)
    FName MoveToTimeout;                                                              // 0x00B8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_EnemyAI_GetFleeDistLocation(int32 EntryPoint);
}; // Size: 0xC0

#endif
