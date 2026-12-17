#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamableRenderAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        double ForceMipLevelsToBeResidentTimestamp{}; // 0x40
        int32 NumCinematicMipLevels{}; // 0x48
        int32 StreamingIndex{}; // 0x4C
        int32 CachedCombinedLODBias{}; // 0x50
        uint8 NeverStream : 1{}; // 0x54 (0x1)
        uint8 bGlobalForceMipLevelsToBeResident : 1{}; // 0x54 (0x2)
        uint8 bHasStreamingUpdatePending : 1{}; // 0x54 (0x4)
        uint8 bForceMiplevelsToBeResident : 1{}; // 0x54 (0x8)
        uint8 bIgnoreStreamingMipBias : 1{}; // 0x54 (0x10)
        uint8 bUseCinematicMipLevels : 1{}; // 0x54 (0x20)
        uint8 padding_2[0x13]{}; // 0x55

        // Functions.
    };


}
