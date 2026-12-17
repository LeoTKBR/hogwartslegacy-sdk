#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>

namespace WSDK
{
    class UInterpGroup;

    // Super Size: 0x28
    // Size: 0x660 (unaligned: 0x660, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraAnim : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UInterpGroup* CameraInterpGroup{}; // 0x28
        float AnimLength{}; // 0x30
        FBox BoundingBox{}; // 0x34
        uint8 bRelativeToInitialTransform : 1{}; // 0x50 (0x1)
        uint8 bRelativeToInitialFOV : 1{}; // 0x50 (0x2)
        uint8 padding_1 : 1{}; // 0x50 (0x4)
        uint8 padding_2 : 1{}; // 0x50 (0x8)
        uint8 padding_3 : 1{}; // 0x50 (0x10)
        uint8 padding_4 : 1{}; // 0x50 (0x20)
        uint8 padding_5 : 1{}; // 0x50 (0x40)
        uint8 padding_6 : 1{}; // 0x50 (0x80)
        uint8 padding_7[0x3]{}; // 0x51
        float BaseFOV{}; // 0x54
        uint8 padding_8[0x8]{}; // 0x58
        FPostProcessSettings BasePostProcessSettings{}; // 0x60
        float BasePostProcessBlendWeight{}; // 0x650
        uint8 padding_9[0xC]{}; // 0x654

        // Functions.
    };


}
