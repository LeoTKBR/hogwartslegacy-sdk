#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapeLayerSample : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x40
        float PreviewWeight{}; // 0x48
        FGuid ExpressionGUID{}; // 0x4C
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
