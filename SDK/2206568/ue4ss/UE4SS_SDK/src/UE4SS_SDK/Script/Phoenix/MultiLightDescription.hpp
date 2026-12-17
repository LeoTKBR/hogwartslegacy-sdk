#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BasicLightDescription.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBasicLightType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PointLightDescription.hpp>
#include <UE4SS_SDK/Script/Phoenix/RectLightDescription.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpotLightDescription.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiLightDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FMultiLightDescription& operator=(const FMultiLightDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EBasicLightType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FBasicLightDescription Common{}; // 0x4
        FPointLightDescription Point{}; // 0x50
        FSpotLightDescription Spot{}; // 0x64
        FRectLightDescription Rect{}; // 0x80

        // Functions.
    };


}
