#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x9C (unaligned: 0x9C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPBloomAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x9C;
        }

        FRenderSettingsPPBloomAdvanced& operator=(const FRenderSettingsPPBloomAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Tint1 : 1{}; // 0x0 (0x1)
        uint8 bOverride_Size1 : 1{}; // 0x0 (0x2)
        uint8 bOverride_Size2 : 1{}; // 0x0 (0x4)
        uint8 bOverride_Tint2 : 1{}; // 0x0 (0x8)
        uint8 bOverride_Tint3 : 1{}; // 0x0 (0x10)
        uint8 bOverride_Size3 : 1{}; // 0x0 (0x20)
        uint8 bOverride_Tint4 : 1{}; // 0x0 (0x40)
        uint8 bOverride_Size4 : 1{}; // 0x0 (0x80)
        uint8 bOverride_Tint5 : 1{}; // 0x1 (0x1)
        uint8 bOverride_Size5 : 1{}; // 0x1 (0x2)
        uint8 bOverride_Tint6 : 1{}; // 0x1 (0x4)
        uint8 bOverride_Size6 : 1{}; // 0x1 (0x8)
        uint8 bOverride_SizeScale : 1{}; // 0x1 (0x10)
        uint8 bOverride_ConvolutionSize : 1{}; // 0x1 (0x20)
        uint8 bOverride_ConvolutionCenterUV : 1{}; // 0x1 (0x40)
        uint8 bOverride_ConvolutionPreFilterMin : 1{}; // 0x1 (0x80)
        uint8 bOverride_ConvolutionPreFilterMax : 1{}; // 0x2 (0x1)
        uint8 bOverride_ConvolutionPreFilterMult : 1{}; // 0x2 (0x2)
        uint8 bOverride_ConvolutionBufferScale : 1{}; // 0x2 (0x4)
        uint8 padding_1 : 1{}; // 0x2 (0x8)
        uint8 padding_2 : 1{}; // 0x2 (0x10)
        uint8 padding_3 : 1{}; // 0x2 (0x20)
        uint8 padding_4 : 1{}; // 0x2 (0x40)
        uint8 padding_5 : 1{}; // 0x2 (0x80)
        uint8 padding_6[0x1]{}; // 0x3
        float SizeScale{}; // 0x4
        float Size1{}; // 0x8
        float Size2{}; // 0xC
        float Size3{}; // 0x10
        float Size4{}; // 0x14
        float Size5{}; // 0x18
        float Size6{}; // 0x1C
        FLinearColor Tint1{}; // 0x20
        FLinearColor Tint2{}; // 0x30
        FLinearColor Tint3{}; // 0x40
        FLinearColor Tint4{}; // 0x50
        FLinearColor Tint5{}; // 0x60
        FLinearColor Tint6{}; // 0x70
        float ConvolutionSize{}; // 0x80
        FVector2D ConvolutionCenterUV{}; // 0x84
        float ConvolutionPreFilterMin{}; // 0x8C
        float ConvolutionPreFilterMax{}; // 0x90
        float ConvolutionPreFilterMult{}; // 0x94
        float ConvolutionBufferScale{}; // 0x98

        // Functions.
    };


}
