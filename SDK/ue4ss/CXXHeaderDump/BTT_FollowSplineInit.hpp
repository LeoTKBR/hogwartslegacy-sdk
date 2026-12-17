#ifndef UE4SS_SDK_BTT_FollowSplineInit_HPP
#define UE4SS_SDK_BTT_FollowSplineInit_HPP

class UBTT_FollowSplineInit_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float MaxTime;                                                                    // 0x00B0 (size: 0x4)
    float ElapsedTime;                                                                // 0x00B4 (size: 0x4)
    FName PathNodeLocKeyName;                                                         // 0x00B8 (size: 0x8)
    FName PathNodeRadiusKeyName;                                                      // 0x00C0 (size: 0x8)
    float StartTimer;                                                                 // 0x00C8 (size: 0x4)
    bool Started;                                                                     // 0x00CC (size: 0x1)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_FollowSplineInit(int32 EntryPoint);
}; // Size: 0xCD

#endif
