#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsViewpointVolumeBase : public WSDK::AVolume
    {
    public:
        // Properties.
        float Priority{}; // 0x280
        float BlendRadius{}; // 0x284
        float BlendWeight{}; // 0x288
        bool bUnbounded{}; // 0x28C
        bool bEnabled{}; // 0x28D
        uint8 padding_1[0x2]{}; // 0x28E

        // Functions.
    };


}
