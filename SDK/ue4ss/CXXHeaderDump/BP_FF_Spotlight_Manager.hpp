#ifndef UE4SS_SDK_BP_FF_Spotlight_Manager_HPP
#define UE4SS_SDK_BP_FF_Spotlight_Manager_HPP

class ABP_FF_Spotlight_Manager_C : public AActor
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x0248 (size: 0x8)
    FName Forest Spotlight Tag;                                                       // 0x0250 (size: 0x8)
    FDayNightLightSkyAtmosphereComputeParams Day night atmosphere light params;       // 0x0258 (size: 0x78)
    class UCurveFloat* Intensity Mod (By Sun Angle);                                  // 0x02D0 (size: 0x8)
    float Spotlight base intensity;                                                   // 0x02D8 (size: 0x4)
    bool rerun construction script;                                                   // 0x02DC (size: 0x1)

    void Set day night controller params(class UDayNightAtmosphereLightControllerComponent* day night controller component, FDayNightLightSkyAtmosphereComputeParams Sky Params);
    void UserConstructionScript();
}; // Size: 0x2DD

#endif
