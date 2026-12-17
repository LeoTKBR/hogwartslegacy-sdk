#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobalScalar.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalScalarCurve : public WSDK::USceneAction_WeatherSequenceEnvGlobalScalar
    {
    public:
        // Properties.
        FRuntimeFloatCurve Value{}; // 0xA0
        float ClampMin{}; // 0x128
        float ClampMax{}; // 0x12C
        float BlendInTime{}; // 0x130
        bool bStretchToDuration{}; // 0x134
        bool bClampMinValue{}; // 0x135
        bool bClampMaxValue{}; // 0x136
        uint8 padding_1[0x1]{}; // 0x137

        // Functions.
    };


}
