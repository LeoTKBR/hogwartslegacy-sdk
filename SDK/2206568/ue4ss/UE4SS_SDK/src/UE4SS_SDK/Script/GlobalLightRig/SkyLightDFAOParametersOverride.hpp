#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/EOcclusionCombineMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightDFAOParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSkyLightDFAOParametersOverride& operator=(const FSkyLightDFAOParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_OcclusionMaxDistance : 1{}; // 0x0 (0x1)
        uint8 bOverride_Contrast : 1{}; // 0x0 (0x2)
        uint8 bOverride_OcclusionExponent : 1{}; // 0x0 (0x4)
        uint8 bOverride_MinOcclusion : 1{}; // 0x0 (0x8)
        uint8 bOverride_OcclusionTint : 1{}; // 0x0 (0x10)
        uint8 bOverride_OcclusionCombineMode : 1{}; // 0x0 (0x20)
        uint8 padding_1 : 1{}; // 0x0 (0x40)
        uint8 padding_2 : 1{}; // 0x0 (0x80)
        uint8 padding_3[0x3]{}; // 0x1
        float OcclusionMaxDistance{}; // 0x4
        float Contrast{}; // 0x8
        float OcclusionExponent{}; // 0xC
        float MinOcclusion{}; // 0x10
        FColor OcclusionTint{}; // 0x14
        TEnumAsByte<EOcclusionCombineMode> OcclusionCombineMode{}; // 0x18
        uint8 padding_4[0x3]{}; // 0x19

        // Functions.
    };


}
