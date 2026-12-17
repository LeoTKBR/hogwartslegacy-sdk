#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionFloatConstant.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionParamMode.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionFloatParameterBase : public WSDK::UDistributionFloatConstant
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x40
        float MinInput{}; // 0x48
        float MaxInput{}; // 0x4C
        float MinOutput{}; // 0x50
        float MaxOutput{}; // 0x54
        TEnumAsByte<DistributionParamMode> ParamMode{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
