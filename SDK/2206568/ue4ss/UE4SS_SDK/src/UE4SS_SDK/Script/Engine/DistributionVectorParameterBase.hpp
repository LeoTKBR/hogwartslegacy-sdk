#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionParamMode.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionVectorConstant.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionVectorParameterBase : public WSDK::UDistributionVectorConstant
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x50
        FVector MinInput{}; // 0x58
        FVector MaxInput{}; // 0x64
        FVector MinOutput{}; // 0x70
        FVector MaxOutput{}; // 0x7C
        TEnumAsByte<DistributionParamMode> ParamModes[3]{}; // 0x88
        uint8 padding_1[0x5]{}; // 0x8B

        // Functions.
    };


}
