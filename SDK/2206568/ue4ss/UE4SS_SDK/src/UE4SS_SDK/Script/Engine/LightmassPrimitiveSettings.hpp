#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightmassPrimitiveSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLightmassPrimitiveSettings& operator=(const FLightmassPrimitiveSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUseTwoSidedLighting : 1{}; // 0x0 (0x1)
        uint8 bShadowIndirectOnly : 1{}; // 0x0 (0x2)
        uint8 bUseEmissiveForStaticLighting : 1{}; // 0x0 (0x4)
        uint8 bUseVertexNormalForHemisphereGather : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x3]{}; // 0x1
        float EmissiveLightFalloffExponent{}; // 0x4
        float EmissiveLightExplicitInfluenceRadius{}; // 0x8
        float EmissiveBoost{}; // 0xC
        float DiffuseBoost{}; // 0x10
        float FullyOccludedSamplesFraction{}; // 0x14

        // Functions.
    };


}
