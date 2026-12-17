#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightParameterSmoothingTimeBase.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightParameterSmoothingTimeSource.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightParameterTimeBlendInput.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightParameterSmoothing : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<EGlobalLightRigModParam> ModParamSet{}; // 0x28
        ELightParameterSmoothingTimeSource TimeSource{}; // 0x38
        ELightParameterSmoothingTimeBase TimeBase{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A
        UCurveFloat* TimeBlendCurve{}; // 0x40
        ELightParameterTimeBlendInput TimeBlendCurveInput{}; // 0x48
        bool bEnabled{}; // 0x49
        uint8 padding_2[0x6]{}; // 0x4A

        // Functions.
    };


}
