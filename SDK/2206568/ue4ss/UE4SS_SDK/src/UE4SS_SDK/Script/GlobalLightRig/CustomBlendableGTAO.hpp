#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCustomBlendableGTAO
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCustomBlendableGTAO& operator=(const FCustomBlendableGTAO& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Enabled : 1{}; // 0x0 (0x1)
        uint8 bOverride_UseNormals : 1{}; // 0x0 (0x2)
        uint8 bOverride_FilterWidth : 1{}; // 0x0 (0x4)
        uint8 bOverride_ThicknessBlend : 1{}; // 0x0 (0x8)
        uint8 bOverride_FalloffEnd : 1{}; // 0x0 (0x10)
        uint8 bOverride_FalloffStartRatio : 1{}; // 0x0 (0x20)
        uint8 bOverride_NumAngles : 1{}; // 0x0 (0x40)
        uint8 bOverride_PauseJitter : 1{}; // 0x0 (0x80)
        uint8 bOverride_UpsampleDepthAware : 1{}; // 0x1 (0x1)
        uint8 bOverride_Downsample : 1{}; // 0x1 (0x2)
        uint8 bOverride_TemporalFilter : 1{}; // 0x1 (0x4)
        uint8 bOverride_SpatialFilter : 1{}; // 0x1 (0x8)
        uint8 bOverride_Combined : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        bool bEnabled{}; // 0x2
        bool bUseNormals{}; // 0x3
        int32 FilterWidth{}; // 0x4
        float ThicknessBlend{}; // 0x8
        float FalloffEnd{}; // 0xC
        float FalloffStartRatio{}; // 0x10
        int32 NumAngles{}; // 0x14
        float PauseJitter{}; // 0x18
        bool bUpsampleDepthAware{}; // 0x1C
        bool bDownsample{}; // 0x1D
        bool bTemporalFilter{}; // 0x1E
        bool bSpatialFilter{}; // 0x1F
        bool bCombined{}; // 0x20
        uint8 padding_4[0x3]{}; // 0x21

        // Functions.
    };


}
