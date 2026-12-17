#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleBlendDomainPreComputed.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleBlendDomainRange : public WSDK::UWorldFXRuleBlendDomainPreComputed
    {
    public:
        // Properties.
        float minThreshold{}; // 0x38
        float maxThreshold{}; // 0x3C

        // Functions.
    };


}
