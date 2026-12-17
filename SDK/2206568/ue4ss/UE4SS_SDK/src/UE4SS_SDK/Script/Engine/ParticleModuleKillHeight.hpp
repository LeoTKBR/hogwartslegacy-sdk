#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleKillBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleKillHeight : public WSDK::UParticleModuleKillBase
    {
    public:
        // Properties.
        FRawDistributionFloat Height{}; // 0x30
        uint8 bAbsolute : 1{}; // 0x60 (0x1)
        uint8 bFloor : 1{}; // 0x60 (0x2)
        uint8 bApplyPSysScale : 1{}; // 0x60 (0x4)
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
