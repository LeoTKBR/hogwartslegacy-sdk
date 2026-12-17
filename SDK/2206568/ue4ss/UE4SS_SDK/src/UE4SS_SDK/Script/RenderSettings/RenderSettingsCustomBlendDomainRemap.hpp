#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainNoPreCompute.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsCustomBlendDomainRemap : public WSDK::URenderSettingsCustomBlendDomainNoPreCompute
    {
    public:
        // Properties.
        URenderSettingsCustomBlendDomain* domain{}; // 0x28
        float InputMin{}; // 0x30
        float InputMax{}; // 0x34
        float OunputMin{}; // 0x38
        float OutputMax{}; // 0x3C

        // Functions.
    };


}
