#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingCurlNoiseParameters.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGroundSwarmingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGroundSwarmingParameters& operator=(const FGroundSwarmingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float GravityFactor{}; // 0x0
        float Follow{}; // 0x4
        float Separation{}; // 0x8
        float SeparationDistance{}; // 0xC
        float Alignment{}; // 0x10
        float Cohesion{}; // 0x14
        float FollowLag{}; // 0x18
        float MaxSpeed{}; // 0x1C
        FGroundSwarmingCurlNoiseParameters CurlNoise{}; // 0x20
        float CurlNoiseScale{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        UAkAudioEvent* MemberSfxLoop{}; // 0x40
        int32 MaxMembersWithSFXLoop{}; // 0x48
        bool bAlignToVelocity{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D

        // Functions.
    };


}
