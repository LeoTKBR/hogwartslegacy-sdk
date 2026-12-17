#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/FootPlantEffects.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFootprintTypes.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixFootPlantEffects : public WSDK::UFootPlantEffects
    {
    public:
        // Properties.
        float VfxRadius{}; // 0x50
        EFootprintTypes FootprintType{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        float FootOffsetZ{}; // 0x58
        float FootprintScale{}; // 0x5C
        float ScaleMultiplier{}; // 0x60
        float FemaleFootprintScaleAdjustment{}; // 0x64
        FVector2D FootprintScaleVariationRange{}; // 0x68
        uint8 padding_2[0x8]{}; // 0x70

        // Functions.
    };


}
