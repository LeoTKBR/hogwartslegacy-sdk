#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CustomBlendableGTAO.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableGTAOCustomBlendables : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        FCustomBlendableGTAO GTAO{}; // 0x28
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
