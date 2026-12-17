#ifndef UE4SS_SDK_BTT_ForceQBUpdate_HPP
#define UE4SS_SDK_BTT_ForceQBUpdate_HPP

class UBTT_ForceQBUpdate_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ForceQBUpdate(int32 EntryPoint);
}; // Size: 0xB0

#endif
