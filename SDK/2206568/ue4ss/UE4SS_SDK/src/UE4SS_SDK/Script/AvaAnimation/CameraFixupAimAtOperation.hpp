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
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupAimAtOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* AimTarget{}; // 0x30
        uint8 DrawDebug : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        float HorizontalDamping{}; // 0x3C
        UFloatProvider* HorizontalDampingProvider{}; // 0x40
        float VerticalDamping{}; // 0x48
        uint8 padding_9[0x4]{}; // 0x4C
        UFloatProvider* VerticalDampingProvider{}; // 0x50
        float ScreenX{}; // 0x58
        uint8 padding_10[0x4]{}; // 0x5C
        UFloatProvider* ScreenXProvider{}; // 0x60
        float ScreenY{}; // 0x68
        uint8 padding_11[0x4]{}; // 0x6C
        UFloatProvider* ScreenYProvider{}; // 0x70
        float DeadZoneWidth{}; // 0x78
        uint8 padding_12[0x4]{}; // 0x7C
        UFloatProvider* DeadZoneWidthProvider{}; // 0x80
        float DeadZoneHeight{}; // 0x88
        uint8 padding_13[0x4]{}; // 0x8C
        UFloatProvider* DeadZoneHeightProvider{}; // 0x90
        float SoftZoneWidth{}; // 0x98
        uint8 padding_14[0x4]{}; // 0x9C
        UFloatProvider* SoftZoneWidthProvider{}; // 0xA0
        float SoftZoneHeight{}; // 0xA8
        uint8 padding_15[0x4]{}; // 0xAC
        UFloatProvider* SoftZoneHeightProvider{}; // 0xB0
        float BiasX{}; // 0xB8
        uint8 padding_16[0x4]{}; // 0xBC
        UFloatProvider* BiasXProvider{}; // 0xC0
        float BiasY{}; // 0xC8
        uint8 padding_17[0x4]{}; // 0xCC
        UFloatProvider* BiasYProvider{}; // 0xD0
        UFloatProvider* CameraPositionMaxFrameDeltaProvider{}; // 0xD8
        UFloatProvider* AimTargetMaxFrameDeltaProvider{}; // 0xE0

        // Functions.
    };


}
