#ifndef UE4SS_SDK_BP_DayNightIndoorOutdoor_4Way_PP_HPP
#define UE4SS_SDK_BP_DayNightIndoorOutdoor_4Way_PP_HPP

class ABP_DayNightIndoorOutdoor_4Way_PP_C : public AActor
{
    class UPostProcessingVarsComponent* PostProcessingVars_Time_Reflections;          // 0x0248 (size: 0x8)
    class UPostProcessWithBlendDomainComponent* PostProcess_ExtendedExposure;         // 0x0250 (size: 0x8)
    class UUberExposureComponentExposureExpression* UberExposureComponent_Auto_Whitebalance; // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    float Priority;                                                                   // 0x0268 (size: 0x4)
    bool Enabled;                                                                     // 0x026C (size: 0x1)

    void UserConstructionScript();
}; // Size: 0x26D

#endif
