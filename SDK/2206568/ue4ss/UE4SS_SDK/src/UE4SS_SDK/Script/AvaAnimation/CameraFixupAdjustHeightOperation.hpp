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
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupAdjustHeightOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* HeightTarget{}; // 0x30
        float HeightOffset{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        UFloatProvider* HeightOffsetProvider{}; // 0x40
        uint8 DrawDebug : 1{}; // 0x48 (0x1)
        uint8 EnableTargetLag : 1{}; // 0x48 (0x2)
        uint8 padding_2 : 1{}; // 0x48 (0x4)
        uint8 padding_3 : 1{}; // 0x48 (0x8)
        uint8 padding_4 : 1{}; // 0x48 (0x10)
        uint8 padding_5 : 1{}; // 0x48 (0x20)
        uint8 padding_6 : 1{}; // 0x48 (0x40)
        uint8 padding_7 : 1{}; // 0x48 (0x80)
        uint8 padding_8[0x3]{}; // 0x49
        float TargetLagSpeed{}; // 0x4C
        UFloatProvider* TargetLagSpeedProvider{}; // 0x50
        float TargetLagMaxDistance{}; // 0x58
        uint8 padding_9[0x4]{}; // 0x5C
        UFloatProvider* TargetLagMaxDistanceProvider{}; // 0x60
        uint8 DrawDebugLagMarkers : 1{}; // 0x68 (0x1)
        uint8 padding_10[0x7]{}; // 0x69

        // Functions.
    };


}
