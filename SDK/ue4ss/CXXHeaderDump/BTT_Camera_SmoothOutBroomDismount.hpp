#ifndef UE4SS_SDK_BTT_Camera_SmoothOutBroomDismount_HPP
#define UE4SS_SDK_BTT_Camera_SmoothOutBroomDismount_HPP

class UBTT_Camera_SmoothOutBroomDismount_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Camera_SmoothOutBroomDismount(int32 EntryPoint);
}; // Size: 0xB0

#endif
