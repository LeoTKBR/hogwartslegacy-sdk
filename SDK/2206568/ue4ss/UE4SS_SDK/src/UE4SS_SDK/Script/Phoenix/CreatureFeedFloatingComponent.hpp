#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureFeedFloatingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float OscillationBlendInTime{}; // 0xD0
        float OscillationAmplitudeVert{}; // 0xD4
        float OscillationFrequencyVert{}; // 0xD8
        float OscillationAmplitudeHoriz{}; // 0xDC
        float OscillationFrequencyHoriz{}; // 0xE0
        float OscillationRotationSpeedDegMax{}; // 0xE4
        float FloatingBlendTime{}; // 0xE8
        float FloatingBlendPow{}; // 0xEC
        float FloatingStiffnessDistanceMax{}; // 0xF0
        float FloatingStiffnessMin{}; // 0xF4
        float FloatingStiffnessMax{}; // 0xF8
        float FloatingStiffnessRange{}; // 0xFC
        float FloatingCriticalDampingFactor{}; // 0x100
        float FloatingInterpolationSpeed{}; // 0x104
        float FloatingExpandTime{}; // 0x108
        float FloatingExpandDistanace{}; // 0x10C
        float AttachStartDelay{}; // 0x110
        float AttachedBlendTime{}; // 0x114
        float AttachedBlendPow{}; // 0x118
        float AttachedInterpolationSpeed{}; // 0x11C
        uint8 padding_1[0x60]{}; // 0x120
        AActor* AttachTargetActor{}; // 0x180

        // Functions.
        FVector GetAveragePelletLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedFloatingComponent:GetAveragePelletLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
