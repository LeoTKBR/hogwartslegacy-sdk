#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimMetaData.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimMetaDataQuadrupedSpine : public WSDK::UAnimMetaData
    {
    public:
        // Properties.
        bool bEnableSpineBending{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FRuntimeFloatCurve SpineStartCurve{}; // 0x30
        FRuntimeFloatCurve SpineEndCurve{}; // 0xB8
        FRuntimeFloatCurve TurnRateStartCurve{}; // 0x140
        FRuntimeFloatCurve TurnRateEndCurve{}; // 0x1C8

        // Functions.
    };


}
