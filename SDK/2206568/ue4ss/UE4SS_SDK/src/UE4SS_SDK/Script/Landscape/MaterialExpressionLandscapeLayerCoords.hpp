#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <UE4SS_SDK/Script/Landscape/ELandscapeCustomizedCoordType.hpp>
#include <UE4SS_SDK/Script/Landscape/ETerrainCoordMappingType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapeLayerCoords : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TEnumAsByte<ETerrainCoordMappingType> MappingType{}; // 0x40
        TEnumAsByte<ELandscapeCustomizedCoordType> CustomUVType{}; // 0x41
        uint8 padding_1[0x2]{}; // 0x42
        float MappingScale{}; // 0x44
        float MappingRotation{}; // 0x48
        float MappingPanU{}; // 0x4C
        float MappingPanV{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
