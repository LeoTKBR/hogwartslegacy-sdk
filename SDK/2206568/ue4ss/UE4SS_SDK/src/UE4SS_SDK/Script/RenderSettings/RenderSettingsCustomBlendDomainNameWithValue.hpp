#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainNameWithValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FRenderSettingsCustomBlendDomainNameWithValue& operator=(const FRenderSettingsCustomBlendDomainNameWithValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRenderSettingsCustomBlendDomainName Name{}; // 0x0
        float Value{}; // 0x8

        // Functions.
    };


}
