#ifndef UE4SS_SDK_BTT_AttackDone_HPP
#define UE4SS_SDK_BTT_AttackDone_HPP

class UBTT_AttackDone_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float ElapsedTime;                                                                // 0x00B0 (size: 0x4)
    float Timeout;                                                                    // 0x00B4 (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_AttackDone(int32 EntryPoint);
}; // Size: 0xB8

#endif
