#ifndef UE4SS_SDK_BP_OL_Chest_VP_Marker_HPP
#define UE4SS_SDK_BP_OL_Chest_VP_Marker_HPP

class ABP_OL_Chest_VP_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    float Radius;                                                                     // 0x0318 (size: 0x4)
    FString Puzzle Vault Chest Name;                                                  // 0x0320 (size: 0x10)
    int32 beaconCount;                                                                // 0x0330 (size: 0x4)
    bool Show Debug Radius;                                                           // 0x0334 (size: 0x1)
    FString Vault Name;                                                               // 0x0338 (size: 0x10)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Gett Beacon();
    void ExecuteUbergraph_BP_OL_Chest_VP_Marker(int32 EntryPoint);
}; // Size: 0x348

#endif
