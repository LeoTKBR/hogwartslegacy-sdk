#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionVelocityTracker.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UVegetationInteractionComponentBiped : public WSDK::UVegetationInteractionComponent
    {
    public:
        // Properties.
        float Priority{}; // 0xD8
        float InnerRadiusFactor{}; // 0xDC
        float OuterRadiusFactor{}; // 0xE0
        float ForceScalingMultiplierMin{}; // 0xE4
        float ForceScalingMultiplierMax{}; // 0xE8
        float MaxAngleMultiplierMin{}; // 0xEC
        float MaxAngleMultiplierMax{}; // 0xF0
        float MaxVelocityMS{}; // 0xF4
        float RotationalVelocityDegreesSec{}; // 0xF8
        float FirstOrderDamping{}; // 0xFC
        float SecondOrderDamping{}; // 0x100
        float SecondOrderNaturalFrequency{}; // 0x104
        bool bSecondOrder{}; // 0x108
        uint8 padding_1[0x3]{}; // 0x109
        FVegetationInteractionVelocityTracker VelocityTracker{}; // 0x10C
        float SpringMass{}; // 0x13C
        float SpringMassVelocity{}; // 0x140
        uint8 padding_2[0x4]{}; // 0x144

        // Functions.
    };


}
