#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigOverride.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightSettingsLerpControl;
    class ULightSettingsModCurve;

    // Super Size: 0x30
    // Size: 0x650 (unaligned: 0x650, alignment: 0x8)
    class RC_UE4SS_SDK_API UNightLightRig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FDayNightLightRigOverride NewMoon{}; // 0x30
        FDayNightLightRigOverride FullMoon{}; // 0x320
        TArray<ULightSettingsLerpControl*> PhaseLerp{}; // 0x610
        TArray<ULightSettingsModCurve*> AltitudeMods{}; // 0x620
        TArray<ULightSettingsModCurve*> SunAltitudeMods{}; // 0x630
        TArray<ULightSettingsModCurve*> SunTimeMods{}; // 0x640

        // Functions.
    };


}
