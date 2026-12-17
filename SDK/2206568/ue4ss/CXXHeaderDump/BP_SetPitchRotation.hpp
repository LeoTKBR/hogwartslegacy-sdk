#ifndef UE4SS_SDK_BP_SetPitchRotation_HPP
#define UE4SS_SDK_BP_SetPitchRotation_HPP

class UBP_SetPitchRotation_C : public UCameraStackBehaviorBlend
{
    float PitchValue;                                                                 // 0x01B8 (size: 0x4)

    void OnActivateEvent();
    void OnGetDebugStatsEvent();
    void OnUpdateEvent(float DeltaSeconds);
    void OnWriteCameraDataEvent(FCameraData& CameraData);
}; // Size: 0x1BC

#endif
