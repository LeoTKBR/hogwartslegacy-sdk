#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DayNight/MilkyWay.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonDisk.hpp>
#include <UE4SS_SDK/Script/DayNight/Planet.hpp>
#include <UE4SS_SDK/Script/DayNight/PlanetParams.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyCurveParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/StarrySkyParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/SunDisk.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ADayNightSky;
    class UDayNightCompass;
    class UDayNightMasterComponent;
    class UGlobalLightingBlendableDayNightSky;
    class UNiagaraStarrySkySwitchableHighlightComponent;
    class UNiagaraSystem;
    class UObject;
    class URenderSettingsBlendDomainAsset;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x690 (unaligned: 0x690, alignment: 0x8)
    class RC_UE4SS_SDK_API ADayNightSky : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        UDayNightMasterComponent* DayNightMaster{}; // 0x250
        USceneComponent* TrackEyeXYRoot{}; // 0x258
        UGlobalLightingBlendableDayNightSky* GlobalLightingBlendable{}; // 0x260
        float GlobalLightingBlendablePriority{}; // 0x268
        uint8 padding_2[0x4]{}; // 0x26C
        FSunDisk SunDisk{}; // 0x270
        FMoonDisk MoonDisk{}; // 0x388
        FPlanetParams Planets{}; // 0x458
        FPlanet Venus{}; // 0x460
        FPlanet Mars{}; // 0x498
        FPlanet Jupiter{}; // 0x4D0
        FPlanet Saturn{}; // 0x508
        FMilkyWay MilkyWay{}; // 0x540
        TSoftObjectPtr<UNiagaraSystem> StarFieldSystem{}; // 0x5C0
        TSoftObjectPtr<UNiagaraSystem> HighlightStarFieldSystem{}; // 0x5E8
        UNiagaraStarrySkySwitchableHighlightComponent* StarField{}; // 0x610
        FStarrySkyCurveParameters MoonParameters{}; // 0x618
        FStarrySkyParameters CurrentMoonParameters{}; // 0x650
        FVector2D HideStarsNormalizedTime{}; // 0x670
        URenderSettingsBlendDomainAsset* NightSkyVisibilityBlendDomain{}; // 0x678
        float NightSkyVisibilityBlendDomainThreshold{}; // 0x680
        bool bEnableSunDisk{}; // 0x684
        bool bUseActorZForWorldOrigin{}; // 0x685
        bool bUseHideStarsNormalizedTime{}; // 0x686
        uint8 padding_3[0x1]{}; // 0x687
        UDayNightCompass* Compass{}; // 0x688

        // Functions.
        static void GetDayNightSky(UObject* WorldContextObject, ADayNightSky*& DayNightSkyActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightSky:GetDayNightSky", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightSky")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightSkyActor, ADayNightSky*, 0x8)
        }
        void EditLightRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightSky:EditLightRig", 0)
            UE_CALL_FUNCTION()
        }
        void EditBasis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightSky:EditBasis", 0)
            UE_CALL_FUNCTION()
        }
    };


}
