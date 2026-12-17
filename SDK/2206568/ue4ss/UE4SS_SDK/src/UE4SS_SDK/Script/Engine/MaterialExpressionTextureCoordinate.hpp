#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTextureCoordinate : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        int32 CoordinateIndex{}; // 0x40
        float UTiling{}; // 0x44
        float VTiling{}; // 0x48
        uint8 UnMirrorU : 1{}; // 0x4C (0x1)
        uint8 UnMirrorV : 1{}; // 0x4C (0x2)
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
