#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetAnglesOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        uint8 DrawDebug : 1{}; // 0x30 (0x1)
        uint8 Relative : 1{}; // 0x30 (0x2)
        uint8 SetPitch : 1{}; // 0x30 (0x4)
        uint8 padding_1 : 1{}; // 0x30 (0x8)
        uint8 padding_2 : 1{}; // 0x30 (0x10)
        uint8 padding_3 : 1{}; // 0x30 (0x20)
        uint8 padding_4 : 1{}; // 0x30 (0x40)
        uint8 padding_5 : 1{}; // 0x30 (0x80)
        uint8 padding_6[0x3]{}; // 0x31
        float PitchAngle{}; // 0x34
        UFloatProvider* PitchAngleProvider{}; // 0x38
        uint8 SetYaw : 1{}; // 0x40 (0x1)
        uint8 padding_7 : 1{}; // 0x40 (0x2)
        uint8 padding_8 : 1{}; // 0x40 (0x4)
        uint8 padding_9 : 1{}; // 0x40 (0x8)
        uint8 padding_10 : 1{}; // 0x40 (0x10)
        uint8 padding_11 : 1{}; // 0x40 (0x20)
        uint8 padding_12 : 1{}; // 0x40 (0x40)
        uint8 padding_13 : 1{}; // 0x40 (0x80)
        uint8 padding_14[0x3]{}; // 0x41
        float YawAngle{}; // 0x44
        UFloatProvider* YawAngleProvider{}; // 0x48
        uint8 SetRoll : 1{}; // 0x50 (0x1)
        uint8 padding_15 : 1{}; // 0x50 (0x2)
        uint8 padding_16 : 1{}; // 0x50 (0x4)
        uint8 padding_17 : 1{}; // 0x50 (0x8)
        uint8 padding_18 : 1{}; // 0x50 (0x10)
        uint8 padding_19 : 1{}; // 0x50 (0x20)
        uint8 padding_20 : 1{}; // 0x50 (0x40)
        uint8 padding_21 : 1{}; // 0x50 (0x80)
        uint8 padding_22[0x3]{}; // 0x51
        float RollAngle{}; // 0x54
        UFloatProvider* RollAngleProvider{}; // 0x58

        // Functions.
    };


}
