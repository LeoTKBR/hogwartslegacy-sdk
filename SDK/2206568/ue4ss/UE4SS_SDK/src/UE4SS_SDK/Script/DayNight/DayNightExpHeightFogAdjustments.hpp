#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightSettingsModCurve;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDayNightExpHeightFogAdjustments : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<ULightSettingsModCurve*> AltitudeMods{}; // 0x30
        TArray<ULightSettingsModCurve*> NormalizedTimeMods{}; // 0x40

        // Functions.
    };


}
