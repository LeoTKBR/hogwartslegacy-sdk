#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WLightProbesVolumeCaptureSetup.hpp>

namespace WSDK
{
    class ULightProbeCaptureSetup;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightProbeCaptureLocalSetup : public WSDK::UWLightProbesVolumeCaptureSetup
    {
    public:
        // Properties.
        ULightProbeCaptureSetup* CaptureSetup{}; // 0x28

        // Functions.
    };


}
