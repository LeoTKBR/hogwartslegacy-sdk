#ifndef UE4SS_SDK_BP_DeadNPC_Marker_HPP
#define UE4SS_SDK_BP_DeadNPC_Marker_HPP

class ABP_DeadNPC_Marker_C : public ABP_Marker_Base_C
{
    class UChildActorComponent* BeaconLocation;                                       // 0x0308 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x310

#endif
