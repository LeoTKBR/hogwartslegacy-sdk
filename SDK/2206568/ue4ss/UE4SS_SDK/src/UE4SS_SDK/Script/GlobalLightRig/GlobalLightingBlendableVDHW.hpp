#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CustomBlendableVDHW.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableVDHW : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        FCustomBlendableVDHW VDHW{}; // 0x28
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
