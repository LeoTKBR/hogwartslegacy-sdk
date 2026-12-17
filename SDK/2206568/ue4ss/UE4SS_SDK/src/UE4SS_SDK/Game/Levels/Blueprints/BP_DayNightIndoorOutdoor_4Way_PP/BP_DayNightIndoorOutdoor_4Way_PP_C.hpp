#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UPostProcessWithBlendDomainComponent;
    class UPostProcessingVarsComponent;
    class USceneComponent;
    class UUberExposureComponentExposureExpression;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x26D, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DayNightIndoorOutdoor_4Way_PP_C : public WSDK::AActor
    {
    public:
        // Properties.
        UPostProcessingVarsComponent* PostProcessingVars_Time_Reflections{}; // 0x248
        UPostProcessWithBlendDomainComponent* PostProcess_ExtendedExposure{}; // 0x250
        UUberExposureComponentExposureExpression* UberExposureComponent_Auto_Whitebalance{}; // 0x258
        USceneComponent* DefaultSceneRoot{}; // 0x260
        float Priority{}; // 0x268
        bool Enabled{}; // 0x26C

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_DayNightIndoorOutdoor_4Way_PP.BP_DayNightIndoorOutdoor_4Way_PP_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
