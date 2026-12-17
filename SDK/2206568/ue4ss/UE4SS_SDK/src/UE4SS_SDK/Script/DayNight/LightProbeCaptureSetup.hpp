#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightProbeCaptureSetupComputer.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightProbeCaptureSetup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FLightProbeCaptureSetupComputer Computer{}; // 0x30

        // Functions.
    };


}
