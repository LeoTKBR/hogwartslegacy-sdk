#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionMakeMaterialAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput BaseColor{}; // 0x40
        FExpressionInput Metallic{}; // 0x54
        FExpressionInput Specular{}; // 0x68
        FExpressionInput Roughness{}; // 0x7C
        FExpressionInput Anisotropy{}; // 0x90
        FExpressionInput EmissiveColor{}; // 0xA4
        FExpressionInput Opacity{}; // 0xB8
        FExpressionInput OpacityMask{}; // 0xCC
        FExpressionInput normal{}; // 0xE0
        FExpressionInput Tangent{}; // 0xF4
        FExpressionInput WorldPositionOffset{}; // 0x108
        FExpressionInput WorldDisplacement{}; // 0x11C
        FExpressionInput TessellationMultiplier{}; // 0x130
        FExpressionInput SubsurfaceColor{}; // 0x144
        FExpressionInput ClearCoat{}; // 0x158
        FExpressionInput ClearCoatRoughness{}; // 0x16C
        FExpressionInput AmbientOcclusion{}; // 0x180
        FExpressionInput Refraction{}; // 0x194
        FExpressionInput CustomizedUVs[8]{}; // 0x1A8
        FExpressionInput PixelDepthOffset{}; // 0x248
        FExpressionInput ShadingModel{}; // 0x25C
        FExpressionInput Opacity1{}; // 0x270
        FExpressionInput Opacity2{}; // 0x284
        FExpressionInput Opacity3{}; // 0x298
        FExpressionInput wMotionDither{}; // 0x2AC
        FExpressionInput wMotion{}; // 0x2C0
        uint8 padding_1[0x4]{}; // 0x2D4

        // Functions.
    };


}
