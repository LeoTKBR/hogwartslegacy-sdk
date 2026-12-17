#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveTwoVectors.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionVector.hpp>
#include <UE4SS_SDK/Script/Engine/EDistributionVectorLockFlags.hpp>
#include <UE4SS_SDK/Script/Engine/EDistributionVectorMirrorFlags.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionVectorUniformCurve : public WSDK::UDistributionVector
    {
    public:
        // Properties.
        FInterpCurveTwoVectors ConstantCurve{}; // 0x38
        uint8 bLockAxes1 : 1{}; // 0x50 (0x1)
        uint8 bLockAxes2 : 1{}; // 0x50 (0x2)
        uint8 padding_1 : 1{}; // 0x50 (0x4)
        uint8 padding_2 : 1{}; // 0x50 (0x8)
        uint8 padding_3 : 1{}; // 0x50 (0x10)
        uint8 padding_4 : 1{}; // 0x50 (0x20)
        uint8 padding_5 : 1{}; // 0x50 (0x40)
        uint8 padding_6 : 1{}; // 0x50 (0x80)
        uint8 padding_7[0x3]{}; // 0x51
        TEnumAsByte<EDistributionVectorLockFlags> LockedAxes[2]{}; // 0x54
        TEnumAsByte<EDistributionVectorMirrorFlags> MirrorFlags[3]{}; // 0x56
        uint8 padding_8[0x3]{}; // 0x59
        uint8 bUseExtremes : 1{}; // 0x5C (0x1)
        uint8 padding_9[0x3]{}; // 0x5D

        // Functions.
    };


}
