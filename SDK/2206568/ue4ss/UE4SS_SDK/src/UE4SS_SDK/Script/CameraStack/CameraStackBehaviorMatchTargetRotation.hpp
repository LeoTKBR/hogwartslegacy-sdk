#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMatchTargetRotation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MatchYaw{}; // 0x1B8
        float MatchPitch{}; // 0x1BC
        float MatchRoll{}; // 0x1C0
        uint8 padding_1[0x24]{}; // 0x1C4

        // Functions.
    };


}
