#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSpotLightDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSpotLightDescription& operator=(const FSpotLightDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InnerConeAngle{}; // 0x0
        float OuterConeAngle{}; // 0x4
        bool bUseInverseSquaredFalloff{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float LightFalloffExponent{}; // 0xC
        float SourceRadius{}; // 0x10
        float SoftSourceRadius{}; // 0x14
        float SourceLength{}; // 0x18

        // Functions.
    };


}
