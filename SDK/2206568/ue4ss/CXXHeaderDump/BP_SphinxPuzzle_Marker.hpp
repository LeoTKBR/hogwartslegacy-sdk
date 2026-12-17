#ifndef UE4SS_SDK_BP_SphinxPuzzle_Marker_HPP
#define UE4SS_SDK_BP_SphinxPuzzle_Marker_HPP

class ABP_SphinxPuzzle_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    FVector Gazebo Location;                                                          // 0x0318 (size: 0xC)
    FVector Parent 0,0,0;                                                             // 0x0324 (size: 0xC)
    FString New DB Name;                                                              // 0x0330 (size: 0x10)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SphinxPuzzle_Marker(int32 EntryPoint);
}; // Size: 0x340

#endif
