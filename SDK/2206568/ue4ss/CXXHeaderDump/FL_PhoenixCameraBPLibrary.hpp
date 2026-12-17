#ifndef UE4SS_SDK_FL_PhoenixCameraBPLibrary_HPP
#define UE4SS_SDK_FL_PhoenixCameraBPLibrary_HPP

class UFL_PhoenixCameraBPLibrary_C : public UBlueprintFunctionLibrary
{

    void CameraSmoothOutDetachPop(class AActor* TargetActor, float Duration, class UObject* __WorldContext);
    void CameraSmoothOutTeleport(class AActor* TargetActor, float Duration, class UObject* __WorldContext);
    void CameraRemoveBehavior(class AActor* TargetActor, class UCameraStackBehavior* Behavior, float BlendOutDuration, class UObject* __WorldContext);
    void CameraMoveToFutureTeleportLocation(class AActor* TargetActor, FVector TargetWorldLocation, float TimeUntilTeleport, class UObject* __WorldContext, class UCameraStackBehavior*& Behavior);
}; // Size: 0x28

#endif
