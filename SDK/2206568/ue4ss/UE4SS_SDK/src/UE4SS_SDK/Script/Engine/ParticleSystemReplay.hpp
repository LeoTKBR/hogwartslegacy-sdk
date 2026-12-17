#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleSystemReplay : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 ClipIDNumber{}; // 0x28
        uint8 padding_1[0x14]{}; // 0x2C

        // Functions.
    };


}
