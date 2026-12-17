#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_LocationRotationScale : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        float InterpolationWeight{}; // 0x80
        FName LocationPropertyName{}; // 0x84
        bool bUseLocationPropertyName{}; // 0x8C
        uint8 padding_1[0x3]{}; // 0x8D
        FVector OverrideLocation{}; // 0x90
        bool bUseOverrideLocation{}; // 0x9C
        uint8 padding_2[0x3]{}; // 0x9D
        FName RotationPropertyName{}; // 0xA0
        bool bUseRotationPropertyName{}; // 0xA8
        uint8 padding_3[0x3]{}; // 0xA9
        FRotator OverrideRotation{}; // 0xAC
        bool bUseOverrideRotation{}; // 0xB8
        uint8 padding_4[0x3]{}; // 0xB9
        FName ScalePropertyName{}; // 0xBC
        bool bUseScalePropertyName{}; // 0xC4
        uint8 padding_5[0x3]{}; // 0xC5
        FVector OverrideScale{}; // 0xC8
        bool bUseOverrideScale{}; // 0xD4
        uint8 padding_6[0x3]{}; // 0xD5

        // Functions.
    };


}
