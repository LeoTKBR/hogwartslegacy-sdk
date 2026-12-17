#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSpriteElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMaterialSpriteElement& operator=(const FMaterialSpriteElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        UCurveFloat* DistanceToOpacityCurve{}; // 0x8
        uint8 bSizeIsInScreenSpace : 1{}; // 0x10 (0x1)
        uint8 padding_1 : 1{}; // 0x10 (0x2)
        uint8 padding_2 : 1{}; // 0x10 (0x4)
        uint8 padding_3 : 1{}; // 0x10 (0x8)
        uint8 padding_4 : 1{}; // 0x10 (0x10)
        uint8 padding_5 : 1{}; // 0x10 (0x20)
        uint8 padding_6 : 1{}; // 0x10 (0x40)
        uint8 padding_7 : 1{}; // 0x10 (0x80)
        uint8 padding_8[0x3]{}; // 0x11
        float BaseSizeX{}; // 0x14
        float BaseSizeY{}; // 0x18
        float PivotOffsetX{}; // 0x1C
        float PivotOffsetY{}; // 0x20
        uint8 padding_9[0x4]{}; // 0x24
        UCurveFloat* DistanceToSizeCurve{}; // 0x28

        // Functions.
    };


}
