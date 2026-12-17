#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGaussianSumBloomSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FGaussianSumBloomSettings& operator=(const FGaussianSumBloomSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Intensity{}; // 0x0
        float Threshold{}; // 0x4
        float Cross{}; // 0x8
        float SizeScale{}; // 0xC
        float Filter1Size{}; // 0x10
        float Filter2Size{}; // 0x14
        float Filter3Size{}; // 0x18
        float Filter4Size{}; // 0x1C
        float Filter5Size{}; // 0x20
        float Filter6Size{}; // 0x24
        FLinearColor Filter1Tint{}; // 0x28
        FLinearColor Filter2Tint{}; // 0x38
        FLinearColor Filter3Tint{}; // 0x48
        FLinearColor Filter4Tint{}; // 0x58
        FLinearColor Filter5Tint{}; // 0x68
        FLinearColor Filter6Tint{}; // 0x78

        // Functions.
    };


}
