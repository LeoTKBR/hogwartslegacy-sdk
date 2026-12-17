#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionVector.hpp>
#include <UE4SS_SDK/Script/Engine/EDistributionVectorLockFlags.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionVectorConstantCurve : public WSDK::UDistributionVector
    {
    public:
        // Properties.
        FInterpCurveVector ConstantCurve{}; // 0x38
        uint8 bLockAxes : 1{}; // 0x50 (0x1)
        uint8 padding_1 : 1{}; // 0x50 (0x2)
        uint8 padding_2 : 1{}; // 0x50 (0x4)
        uint8 padding_3 : 1{}; // 0x50 (0x8)
        uint8 padding_4 : 1{}; // 0x50 (0x10)
        uint8 padding_5 : 1{}; // 0x50 (0x20)
        uint8 padding_6 : 1{}; // 0x50 (0x40)
        uint8 padding_7 : 1{}; // 0x50 (0x80)
        uint8 padding_8[0x3]{}; // 0x51
        TEnumAsByte<EDistributionVectorLockFlags> LockedAxes{}; // 0x54
        uint8 padding_9[0x3]{}; // 0x55

        // Functions.
    };


}
