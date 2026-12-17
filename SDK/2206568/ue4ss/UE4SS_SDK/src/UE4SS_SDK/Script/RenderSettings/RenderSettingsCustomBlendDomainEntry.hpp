#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPreComputedLastBlendDomainName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRenderSettingsCustomBlendDomainEntry& operator=(const FRenderSettingsCustomBlendDomainEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName domain{}; // 0x0
        float DefaultValue{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FRenderSettingsPreComputedLastBlendDomainName DefaultValueBlendDomain{}; // 0x10
        bool bInvertDefaultValueBlendDomain{}; // 0x20
        bool bUseDefaultValueBlendDomain{}; // 0x21
        uint8 padding_2[0x6]{}; // 0x22

        // Functions.
    };


}
