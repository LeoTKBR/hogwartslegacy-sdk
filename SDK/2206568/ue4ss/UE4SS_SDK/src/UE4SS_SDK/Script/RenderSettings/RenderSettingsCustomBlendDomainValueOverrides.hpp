#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainValueStore.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainValueOverrides : public WSDK::FRenderSettingsCustomBlendDomainValueStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRenderSettingsCustomBlendDomainValueOverrides& operator=(const FRenderSettingsCustomBlendDomainValueOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
