#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupAimWithPivotOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* AimTarget{}; // 0x30
        uint8 DrawDebug : 1{}; // 0x38 (0x1)
        uint8 EnableTargetLag : 1{}; // 0x38 (0x2)
        uint8 padding_1 : 1{}; // 0x38 (0x4)
        uint8 padding_2 : 1{}; // 0x38 (0x8)
        uint8 padding_3 : 1{}; // 0x38 (0x10)
        uint8 padding_4 : 1{}; // 0x38 (0x20)
        uint8 padding_5 : 1{}; // 0x38 (0x40)
        uint8 padding_6 : 1{}; // 0x38 (0x80)
        uint8 padding_7[0x3]{}; // 0x39
        float TargetLagSpeed{}; // 0x3C
        UFloatProvider* TargetLagSpeedProvider{}; // 0x40
        float TargetLagMaxDistance{}; // 0x48
        uint8 padding_8[0x4]{}; // 0x4C
        UFloatProvider* TargetLagMaxDistanceProvider{}; // 0x50
        uint8 DrawDebugLagMarkers : 1{}; // 0x58 (0x1)
        uint8 padding_9[0x7]{}; // 0x59

        // Functions.
    };


}
