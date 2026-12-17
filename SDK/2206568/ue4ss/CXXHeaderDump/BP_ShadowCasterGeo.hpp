#ifndef UE4SS_SDK_BP_ShadowCasterGeo_HPP
#define UE4SS_SDK_BP_ShadowCasterGeo_HPP

class ABP_ShadowCasterGeo_C : public AActor
{
    class UStaticMeshComponent* Plane;                                                // 0x0248 (size: 0x8)
    bool Hidden In Game;                                                              // 0x0250 (size: 0x1)
    bool Cast Hidden Shadow;                                                          // 0x0251 (size: 0x1)
    bool Set Visibility;                                                              // 0x0252 (size: 0x1)

    void UserConstructionScript();
}; // Size: 0x253

#endif
