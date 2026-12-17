#ifndef UE4SS_SDK_BP_OL_Chest_Marker_HPP
#define UE4SS_SDK_BP_OL_Chest_Marker_HPP

class ABP_OL_Chest_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    TEnumAsByte<E_OL_ChestType::Type> E_OL_ChestType;                                 // 0x0318 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_OL_Chest_Marker(int32 EntryPoint);
}; // Size: 0x319

#endif
