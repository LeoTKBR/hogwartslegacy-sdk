#ifndef UE4SS_SDK_BP_HW_Cup_interact_Master_HPP
#define UE4SS_SDK_BP_HW_Cup_interact_Master_HPP

class ABP_HW_Cup_interact_Master_C : public ABP_HW_PartialBody_Interaction_C
{
    class UStaticMeshComponent* StaticMesh;                                           // 0x02F8 (size: 0x8)

    void InteractionPostDelay();
    void InteractionStarted();
    void UserConstructionScript();
}; // Size: 0x300

#endif
