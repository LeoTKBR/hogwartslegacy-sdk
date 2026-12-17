#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameTime.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendablesValueAllowDefaults.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingCustomBlendablesValueTime : public WSDK::UGlobalLightingCustomBlendablesValueAllowDefaults
    {
    public:
        // Properties.
        FGlobalLightingCustomBlendableNameTime Name{}; // 0x28
        int32 Hours{}; // 0x38
        int32 Minutes{}; // 0x3C
        int32 Seconds{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
