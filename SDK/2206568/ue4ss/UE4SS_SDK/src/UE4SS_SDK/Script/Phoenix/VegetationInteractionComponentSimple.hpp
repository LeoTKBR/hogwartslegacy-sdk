#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UVegetationInteractionComponentSimple : public WSDK::UVegetationInteractionComponent
    {
    public:
        // Properties.
        float Priority{}; // 0xD8
        FVector Offset{}; // 0xDC
        float InnerRadius{}; // 0xE8
        float OuterRadius{}; // 0xEC
        float ForceScalingMultiplier{}; // 0xF0
        float MaxAngleMultiplier{}; // 0xF4

        // Functions.
    };


}
