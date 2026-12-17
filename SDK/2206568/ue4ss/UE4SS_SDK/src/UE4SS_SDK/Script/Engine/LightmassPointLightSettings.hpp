#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassLightSettings.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightmassPointLightSettings : public WSDK::FLightmassLightSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FLightmassPointLightSettings& operator=(const FLightmassPointLightSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
