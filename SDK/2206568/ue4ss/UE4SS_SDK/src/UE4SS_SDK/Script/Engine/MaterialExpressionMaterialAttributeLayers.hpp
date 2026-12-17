#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialLayersFunctions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialExpressionMaterialFunctionCall;

    // Super Size: 0x40
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionMaterialAttributeLayers : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x40
        FGuid ExpressionGUID{}; // 0x48
        FMaterialAttributesInput Input{}; // 0x58
        FMaterialLayersFunctions DefaultLayers{}; // 0x78
        TArray<UMaterialExpressionMaterialFunctionCall*> LayerCallers{}; // 0xB8
        int32 NumActiveLayerCallers{}; // 0xC8
        uint8 padding_1[0x4]{}; // 0xCC
        TArray<UMaterialExpressionMaterialFunctionCall*> BlendCallers{}; // 0xD0
        int32 NumActiveBlendCallers{}; // 0xE0
        bool bIsLayerGraphBuilt{}; // 0xE4
        uint8 padding_2[0xB]{}; // 0xE5

        // Functions.
    };


}
