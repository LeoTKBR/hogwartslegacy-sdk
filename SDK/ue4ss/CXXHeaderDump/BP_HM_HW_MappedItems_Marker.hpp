#ifndef UE4SS_SDK_BP_HM_HW_MappedItems_Marker_HPP
#define UE4SS_SDK_BP_HM_HW_MappedItems_Marker_HPP

class ABP_HM_HW_MappedItems_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    FString MarkerType;                                                               // 0x0318 (size: 0x10)
    FString HW or HM;                                                                 // 0x0328 (size: 0x10)
    FString DungeonOwner;                                                             // 0x0338 (size: 0x10)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_HW_MappedItems_Marker(int32 EntryPoint);
}; // Size: 0x348

#endif
