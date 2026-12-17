#ifndef UE4SS_SDK_BP_BroomActivityBalloonGroup_Marker_HPP
#define UE4SS_SDK_BP_BroomActivityBalloonGroup_Marker_HPP

class ABP_BroomActivityBalloonGroup_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0310 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0318 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_BroomActivityBalloonGroup_Marker(int32 EntryPoint);
}; // Size: 0x320

#endif
