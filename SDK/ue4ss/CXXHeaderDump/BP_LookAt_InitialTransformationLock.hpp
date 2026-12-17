#ifndef UE4SS_SDK_BP_LookAt_InitialTransformationLock_HPP
#define UE4SS_SDK_BP_LookAt_InitialTransformationLock_HPP

class UBP_LookAt_InitialTransformationLock_C : public UCameraStackBehaviorLookAt
{

    void OnActivateEvent();
    void OnGetDebugStatsEvent();
    void OnUpdateEvent(float DeltaSeconds);
    void OnWriteCameraDataEvent(FCameraData& CameraData);
}; // Size: 0x298

#endif
