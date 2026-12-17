#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatInterval.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ACreature_Character;
    class UCreatureLookAtTargetEvaluationConfig;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureLookAtBehavior
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FCreatureLookAtBehavior& operator=(const FCreatureLookAtBehavior& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ETargetID::Type> TargetTrackerTargetID{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 TargetEvaluationMaxLOD{}; // 0x4
        FFloatInterval TargetEvaluationInterval{}; // 0x8
        UCreatureLookAtTargetEvaluationConfig* TargetEvaluationConfig{}; // 0x10
        float LookAroundMinTime{}; // 0x18
        float LookAroundMaxTime{}; // 0x1C
        float LookAroundMaxPitchUp{}; // 0x20
        float LookAroundMaxPitchDown{}; // 0x24
        float LookAroundMinYaw{}; // 0x28
        float LookAroundMaxYaw{}; // 0x2C
        float LookAroundMinDistance{}; // 0x30
        float LookAroundMaxDistance{}; // 0x34
        uint8 padding_2[0x50]{}; // 0x38
        ACreature_Character* OwnerCreature{}; // 0x88

        // Functions.
    };


}
