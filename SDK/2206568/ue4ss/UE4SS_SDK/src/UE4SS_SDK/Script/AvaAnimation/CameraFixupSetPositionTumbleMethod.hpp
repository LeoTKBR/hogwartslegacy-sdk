#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupSetPositionMethod.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetPositionTumbleMethod : public WSDK::UCameraFixupSetPositionMethod
    {
    public:
        // Properties.
        UTransformProvider* Target{}; // 0x28
        uint8 DrawDebug : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x3]{}; // 0x31
        float Distance{}; // 0x34
        UFloatProvider* DistanceProvider{}; // 0x38
        float PitchAngle{}; // 0x40
        uint8 padding_9[0x4]{}; // 0x44
        UFloatProvider* PitchAngleProvider{}; // 0x48
        float YawAngle{}; // 0x50
        uint8 padding_10[0x4]{}; // 0x54
        UFloatProvider* YawAngleProvider{}; // 0x58

        // Functions.
    };


}
