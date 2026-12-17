#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    class AAmbientOcclusionVolume;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableGTAOFromAOVolume : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        AAmbientOcclusionVolume* AmbientOcclusionVolume{}; // 0x28

        // Functions.
    };


}
