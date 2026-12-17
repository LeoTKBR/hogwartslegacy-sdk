#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleBlendDomainPreComputed.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleBlendDomainThreshold : public WSDK::UWorldFXRuleBlendDomainPreComputed
    {
    public:
        // Properties.
        float Threshold{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
