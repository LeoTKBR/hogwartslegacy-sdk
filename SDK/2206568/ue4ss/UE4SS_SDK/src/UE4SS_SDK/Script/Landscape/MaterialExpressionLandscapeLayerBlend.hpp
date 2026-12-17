#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <UE4SS_SDK/Script/Landscape/LayerBlendInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapeLayerBlend : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TArray<FLayerBlendInput> Layers{}; // 0x40
        FGuid ExpressionGUID{}; // 0x50

        // Functions.
    };


}
