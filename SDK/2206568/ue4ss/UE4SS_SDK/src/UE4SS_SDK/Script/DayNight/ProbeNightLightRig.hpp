#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigOverride.hpp>
#include <UE4SS_SDK/Script/DayNight/EProbeNightLightMoonDirection.hpp>
#include <UE4SS_SDK/Script/DayNight/ManualMoonSetup.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightSettingsModCurve;

    // Super Size: 0x30
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UProbeNightLightRig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EProbeNightLightMoonDirection DirectionMode{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FRotator FixedDirection{}; // 0x34
        FManualMoonSetup MoonSetup{}; // 0x40
        FDayNightLightRigOverride ProbeNight{}; // 0x58
        TArray<ULightSettingsModCurve*> AltitudeMods{}; // 0x348
        TArray<ULightSettingsModCurve*> SunAltitudeMods{}; // 0x358
        TArray<ULightSettingsModCurve*> SunTimeMods{}; // 0x368
        bool bUseMoonSetup{}; // 0x378
        bool bUseLightRig{}; // 0x379
        uint8 padding_2[0x6]{}; // 0x37A

        // Functions.
    };


}
