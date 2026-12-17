#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSubUV.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSubUVMovie : public WSDK::UParticleModuleSubUV
    {
    public:
        // Properties.
        uint8 bUseEmitterTime : 1{}; // 0x70 (0x1)
        uint8 padding_1 : 1{}; // 0x70 (0x2)
        uint8 padding_2 : 1{}; // 0x70 (0x4)
        uint8 padding_3 : 1{}; // 0x70 (0x8)
        uint8 padding_4 : 1{}; // 0x70 (0x10)
        uint8 padding_5 : 1{}; // 0x70 (0x20)
        uint8 padding_6 : 1{}; // 0x70 (0x40)
        uint8 padding_7 : 1{}; // 0x70 (0x80)
        uint8 padding_8[0x7]{}; // 0x71
        FRawDistributionFloat FrameRate{}; // 0x78
        int32 StartingFrame{}; // 0xA8
        uint8 padding_9[0x4]{}; // 0xAC

        // Functions.
    };


}
