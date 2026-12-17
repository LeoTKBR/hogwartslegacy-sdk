#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWCullingVolumeAreaType.hpp>
#include <UE4SS_SDK/Script/Engine/EWCullingVolumeRemoveType.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AWLightProbeCullingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        bool bWhitelistOnly{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        EWCullingVolumeAreaType CullType{}; // 0x284
        EWCullingVolumeRemoveType RemoveType{}; // 0x288
        uint8 padding_2[0x4]{}; // 0x28C

        // Functions.
    };


}
