#ifndef UE4SS_SDK_BTT_BipedUpper_CallOut_HPP
#define UE4SS_SDK_BTT_BipedUpper_CallOut_HPP

class UBTT_BipedUpper_CallOut_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_CallOut(int32 EntryPoint);
}; // Size: 0x158

#endif
