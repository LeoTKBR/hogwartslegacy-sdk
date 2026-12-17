#ifndef UE4SS_SDK_BP_AddRotation_HPP
#define UE4SS_SDK_BP_AddRotation_HPP

class UBP_AddRotation_C : public UCameraStackBehaviorBlend
{
    FRotator RotationDelta;                                                           // 0x01B8 (size: 0xC)

    void OnActivateEvent();
    void OnGetDebugStatsEvent();
    void OnUpdateEvent(float DeltaSeconds);
    void OnWriteCameraDataEvent(FCameraData& CameraData);
}; // Size: 0x1C4

#endif
