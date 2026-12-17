#ifndef UE4SS_SDK_BP_KnowledgeNamedEnemy_Marker_HPP
#define UE4SS_SDK_BP_KnowledgeNamedEnemy_Marker_HPP

class ABP_KnowledgeNamedEnemy_Marker_C : public ABP_Marker_Base_C
{
    class UChildActorComponent* BeaconLocation;                                       // 0x0308 (size: 0x8)
    FString Named Enemy Name;                                                         // 0x0310 (size: 0x10)
    FString New Enemy Name;                                                           // 0x0320 (size: 0x10)

    void UserConstructionScript();
}; // Size: 0x330

#endif
