#ifndef UE4SS_SDK_BP_OffsetCamera_WhileMoving_HPP
#define UE4SS_SDK_BP_OffsetCamera_WhileMoving_HPP

class UBP_OffsetCamera_WhileMoving_C : public UCameraStackBehaviorAddCameraSpaceTranslation
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)
    bool IsMoving;                                                                    // 0x01D0 (size: 0x1)
    FVector CameraOffset;                                                             // 0x01D4 (size: 0xC)
    FVector OffsetWhileMoving;                                                        // 0x01E0 (size: 0xC)
    FVector OffsetWhileStill;                                                         // 0x01EC (size: 0xC)
    float InterpSpeedStopping;                                                        // 0x01F8 (size: 0x4)
    float InterpSpeedMoving;                                                          // 0x01FC (size: 0x4)
    float DeltaSeconds;                                                               // 0x0200 (size: 0x4)

    void OnActivateEvent();
    void OnGetDebugStatsEvent();
    void OnUpdateEvent(float DeltaSeconds);
    void OnWriteCameraDataEvent(FCameraData& CameraData);
    void ExecuteUbergraph_BP_OffsetCamera_WhileMoving(int32 EntryPoint);
}; // Size: 0x204

#endif
