#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetPropertiesOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        uint8 SetFocusDistance : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x3]{}; // 0x31
        float FocusDistance{}; // 0x34
        UFloatProvider* FocusDistanceProvider{}; // 0x38
        uint8 SetAperture : 1{}; // 0x40 (0x1)
        uint8 padding_9 : 1{}; // 0x40 (0x2)
        uint8 padding_10 : 1{}; // 0x40 (0x4)
        uint8 padding_11 : 1{}; // 0x40 (0x8)
        uint8 padding_12 : 1{}; // 0x40 (0x10)
        uint8 padding_13 : 1{}; // 0x40 (0x20)
        uint8 padding_14 : 1{}; // 0x40 (0x40)
        uint8 padding_15 : 1{}; // 0x40 (0x80)
        uint8 padding_16[0x3]{}; // 0x41
        float Aperture{}; // 0x44
        UFloatProvider* ApertureProvider{}; // 0x48
        uint8 SetFocalLength : 1{}; // 0x50 (0x1)
        uint8 padding_17 : 1{}; // 0x50 (0x2)
        uint8 padding_18 : 1{}; // 0x50 (0x4)
        uint8 padding_19 : 1{}; // 0x50 (0x8)
        uint8 padding_20 : 1{}; // 0x50 (0x10)
        uint8 padding_21 : 1{}; // 0x50 (0x20)
        uint8 padding_22 : 1{}; // 0x50 (0x40)
        uint8 padding_23 : 1{}; // 0x50 (0x80)
        uint8 padding_24[0x3]{}; // 0x51
        float FocalLength{}; // 0x54
        UFloatProvider* FocalLengthProvider{}; // 0x58
        uint8 EnableAnimatedFocusDistance : 1{}; // 0x60 (0x1)
        uint8 padding_25[0x7]{}; // 0x61

        // Functions.
    };


}
