#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigSetup.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightSettingsModCurve;

    // Super Size: 0x30
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UDayLightRig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FDayNightLightRigSetup Sun{}; // 0x30
        TArray<ULightSettingsModCurve*> AltitudeMods{}; // 0x2E8
        TArray<ULightSettingsModCurve*> TimeMods{}; // 0x2F8

        // Functions.
    };


}
