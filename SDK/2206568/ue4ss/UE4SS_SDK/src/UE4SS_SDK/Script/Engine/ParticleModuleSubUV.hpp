#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSubUVBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    class USubUVAnimation;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSubUV : public WSDK::UParticleModuleSubUVBase
    {
    public:
        // Properties.
        USubUVAnimation* Animation{}; // 0x30
        FRawDistributionFloat SubImageIndex{}; // 0x38
        uint8 bUseRealTime : 1{}; // 0x68 (0x1)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
