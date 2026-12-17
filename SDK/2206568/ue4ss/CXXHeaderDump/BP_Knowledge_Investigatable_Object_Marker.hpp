#ifndef UE4SS_SDK_BP_Knowledge_Investigatable_Object_Marker_HPP
#define UE4SS_SDK_BP_Knowledge_Investigatable_Object_Marker_HPP

class ABP_Knowledge_Investigatable_Object_Marker_C : public ABP_Marker_Base_C
{
    class UChildActorComponent* BeaconLocation;                                       // 0x0308 (size: 0x8)
    FString IName;                                                                    // 0x0310 (size: 0x10)

    void UserConstructionScript();
}; // Size: 0x320

#endif
