#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablDugbogLungeAttackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float MaxSpeed{}; // 0x70
        bool useOffset{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float ArcParam{}; // 0x78
        float Gravity{}; // 0x7C
        float SlamGravity{}; // 0x80
        FVector TargetOffset{}; // 0x84
        float MaxHeightDelta{}; // 0x90
        float MaxDistance{}; // 0x94
        bool continueMove{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
