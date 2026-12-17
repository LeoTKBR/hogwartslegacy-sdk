#ifndef UE4SS_SDK_BTT_WaitForAbility_HPP
#define UE4SS_SDK_BTT_WaitForAbility_HPP

class UBTT_WaitForAbility_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float Timeout;                                                                    // 0x00B0 (size: 0x4)
    EEnemy_Ability Ability;                                                           // 0x00B4 (size: 0x1)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_WaitForAbility(int32 EntryPoint);
}; // Size: 0xB5

#endif
