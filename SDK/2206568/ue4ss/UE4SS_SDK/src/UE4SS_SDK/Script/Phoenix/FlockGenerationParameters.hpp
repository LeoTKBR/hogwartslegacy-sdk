#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class UParticleSystem;
    class USkeletalMesh;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FFlockGenerationParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FFlockGenerationParameters& operator=(const FFlockGenerationParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Members{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UStaticMesh* MemberMesh{}; // 0x8
        USkeletalMesh* MemberSkeletalMesh{}; // 0x10
        bool bSkeletalMesh{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19
        UParticleSystem* MemberParticleSystem{}; // 0x20
        uint8 padding_3[0x8]{}; // 0x28
        FTransform MemberParticleSystemTransform{}; // 0x30
        int32 PercentageWithParticleSystems{}; // 0x60
        bool bAllowSkeletalMesh{}; // 0x64
        uint8 padding_4[0xB]{}; // 0x65

        // Functions.
    };


}
