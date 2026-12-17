#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapeLayerWeight : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Base{}; // 0x40
        FExpressionInput Layer{}; // 0x54
        FName ParameterName{}; // 0x68
        float PreviewWeight{}; // 0x70
        FVector ConstBase{}; // 0x74
        FGuid ExpressionGUID{}; // 0x80

        // Functions.
    };


}
