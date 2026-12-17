#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainNoPreCompute.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsCustomBlendDomainIf : public WSDK::URenderSettingsCustomBlendDomainNoPreCompute
    {
    public:
        // Properties.
        URenderSettingsCustomBlendDomain* A{}; // 0x28
        URenderSettingsCustomBlendDomain* b{}; // 0x30
        URenderSettingsCustomBlendDomain* ALessThanB{}; // 0x38
        URenderSettingsCustomBlendDomain* AEqualsB{}; // 0x40
        URenderSettingsCustomBlendDomain* AGreaterThanB{}; // 0x48

        // Functions.
    };


}
