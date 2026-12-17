#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomainBase;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomains
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRenderSettingsCustomBlendDomains& operator=(const FRenderSettingsCustomBlendDomains& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<URenderSettingsCustomBlendDomainBase*> AllDomains{}; // 0x0
        TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsFirst{}; // 0x10
        TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsNormal{}; // 0x20
        TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsLast{}; // 0x30
        TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsCustom{}; // 0x40

        // Functions.
    };


}
