#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Vfx : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UParticleSystem* VFX{}; // 0x68
        bool bAttached{}; // 0x70
        bool bIgnoreDeactivate{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
