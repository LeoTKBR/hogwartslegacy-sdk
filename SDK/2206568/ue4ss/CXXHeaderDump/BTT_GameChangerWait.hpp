#ifndef UE4SS_SDK_BTT_GameChangerWait_HPP
#define UE4SS_SDK_BTT_GameChangerWait_HPP

class UBTT_GameChangerWait_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UEnemyAIComponent* EnemyAIComponent;                                        // 0x00B0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveAbort(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_GameChangerWait(int32 EntryPoint);
}; // Size: 0xB8

#endif
