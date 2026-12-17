#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablImpulseToTargetTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float DistFromTarget{}; // 0x70
        float MaxTravelDist{}; // 0x74
        bool bAllowNegative{}; // 0x78
        bool bAllowPositive{}; // 0x79
        bool bStopOnTargetHit{}; // 0x7A
        bool bAddCapsuleRadiusToDistanceFromTarget{}; // 0x7B
        float CapsuleRadiusMultiplier{}; // 0x7C
        bool bAddTargetCapsuleRadiusToDistanceFromTarget{}; // 0x80
        bool bOnlyTowardsAvatar{}; // 0x81
        bool bApplyCurrentHeightAsOffset{}; // 0x82
        bool bApplyCustomOffset{}; // 0x83
        FVector CustomOffset{}; // 0x84
        bool bUseForImpact{}; // 0x90
        bool bTrackTarget{}; // 0x91
        bool bTrackLateral{}; // 0x92
        uint8 padding_1[0x1]{}; // 0x93
        float TrackTargetMinDist{}; // 0x94
        float TrackTargetMaxDist{}; // 0x98
        bool bUseMaxHeadingFromFwd{}; // 0x9C
        uint8 padding_2[0x3]{}; // 0x9D
        float MaxHeadingFromFwd{}; // 0xA0
        uint8 padding_3[0x4]{}; // 0xA4

        // Functions.
    };


}
