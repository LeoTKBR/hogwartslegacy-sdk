#ifndef UE4SS_SDK_BP_FastTravel_Marker_HPP
#define UE4SS_SDK_BP_FastTravel_Marker_HPP

class ABP_FastTravel_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0318 (size: 0x8)
    bool Show DB Name;                                                                // 0x0320 (size: 0x1)
    FVector PlayerSpawnLocation;                                                      // 0x0324 (size: 0xC)
    FRotator Player Spawn Rotation;                                                   // 0x0330 (size: 0xC)

    void UpdateDB();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ForceUpdateFastTravelLocation(const class UObject* Caller);
    void ExecuteUbergraph_BP_FastTravel_Marker(int32 EntryPoint);
}; // Size: 0x33C

#endif
