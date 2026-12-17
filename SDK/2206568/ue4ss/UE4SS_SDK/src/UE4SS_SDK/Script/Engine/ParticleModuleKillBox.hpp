#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleKillBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleKillBox : public WSDK::UParticleModuleKillBase
    {
    public:
        // Properties.
        FRawDistributionVector LowerLeftCorner{}; // 0x30
        FRawDistributionVector UpperRightCorner{}; // 0x78
        uint8 bAbsolute : 1{}; // 0xC0 (0x1)
        uint8 bKillInside : 1{}; // 0xC0 (0x2)
        uint8 bAxisAlignedAndFixedSize : 1{}; // 0xC0 (0x4)
        uint8 padding_1[0x7]{}; // 0xC1

        // Functions.
    };


}
