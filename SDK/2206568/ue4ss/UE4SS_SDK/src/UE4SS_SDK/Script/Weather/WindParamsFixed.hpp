#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersSampleTime.hpp>
#include <UE4SS_SDK/Script/Weather/WindParams.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UWindGustController;

    // Super Size: 0x28
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindParamsFixed : public WSDK::UWindParams
    {
    public:
        // Properties.
        FName Name{}; // 0x28
        float Angle{}; // 0x30
        float Speed{}; // 0x34
        UWindGustController* WindGustController{}; // 0x38
        FWindParametersSampleTime SampleTime{}; // 0x40
        FRuntimeFloatCurve ModAngle{}; // 0x48
        FRuntimeFloatCurve ModSpeed{}; // 0xD0
        bool bLoopModAngle{}; // 0x158
        bool bLoopModSpeed{}; // 0x159
        uint8 padding_1[0x6]{}; // 0x15A

        // Functions.
    };


}
