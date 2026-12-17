#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/CharacterLightRigAdjustments.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ACharacterLightRigAdjustmentVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        FCharacterLightRigAdjustments Adjustments{}; // 0x280
        int32 Priority{}; // 0x298
        bool bEnabled{}; // 0x29C
        uint8 padding_1[0x3]{}; // 0x29D
        float InterpolationDistance{}; // 0x2A0
        bool bUnbounded{}; // 0x2A4
        uint8 padding_2[0x3]{}; // 0x2A5

        // Functions.
    };


}
