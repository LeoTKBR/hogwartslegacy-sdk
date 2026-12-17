#ifndef UE4SS_SDK_UI_BP_FastTravelLocation_HPP
#define UE4SS_SDK_UI_BP_FastTravelLocation_HPP

class AUI_BP_FastTravelLocation_C : public AFastTravelLocation
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UChildActorComponent* ChildSceneRigActor;                                   // 0x0380 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0388 (size: 0x8)
    bool WaitEnabled;                                                                 // 0x0390 (size: 0x1)

    void GetUniqueBeaconId();
    void ExitScreen();
    void InteractionInitiated(const class UObject* Caller);
    void ForceTriggerUnlock();
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_UI_BP_FastTravelLocation(int32 EntryPoint);
}; // Size: 0x391

#endif
