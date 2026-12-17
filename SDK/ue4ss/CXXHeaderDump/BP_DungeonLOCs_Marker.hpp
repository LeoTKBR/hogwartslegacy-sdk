#ifndef UE4SS_SDK_BP_DungeonLOCs_Marker_HPP
#define UE4SS_SDK_BP_DungeonLOCs_Marker_HPP

class ABP_DungeonLOCs_Marker_C : public ABP_Marker_Base_C
{
    class UChildActorComponent* BeaconLocation;                                       // 0x0308 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0310 (size: 0x8)
    FString BeaconText;                                                               // 0x0318 (size: 0x10)

    void UserConstructionScript();
}; // Size: 0x328

#endif
