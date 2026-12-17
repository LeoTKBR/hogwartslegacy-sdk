#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainValueStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRenderSettingsCustomBlendDomainValueStore& operator=(const FRenderSettingsCustomBlendDomainValueStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TMap<FName, float> Values{}; // 0x8

        // Functions.
    };


}
