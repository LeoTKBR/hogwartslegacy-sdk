#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightParameterSmoothing.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightParameterSmoothingFilter : public WSDK::ULightParameterSmoothing
    {
    public:
        // Properties.
        float TimeConstant{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
