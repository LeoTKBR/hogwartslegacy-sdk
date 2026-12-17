#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIOColorSpace.hpp>

namespace WSDK
{
    class UOpenColorIOConfiguration;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOpenColorIOColorConversionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FOpenColorIOColorConversionSettings& operator=(const FOpenColorIOColorConversionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UOpenColorIOConfiguration* ConfigurationSource{}; // 0x0
        FOpenColorIOColorSpace SourceColorSpace{}; // 0x8
        FOpenColorIOColorSpace DestinationColorSpace{}; // 0x30

        // Functions.
    };


}
