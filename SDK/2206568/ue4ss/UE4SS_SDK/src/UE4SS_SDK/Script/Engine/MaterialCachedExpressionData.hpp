#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedParameters.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialFunctionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterCollectionInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULandscapeGrassType;
    class UMaterialFunctionInterface;
    class UObject;

    // Super Size: 0x0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialCachedExpressionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D8;
        }

        FMaterialCachedExpressionData& operator=(const FMaterialCachedExpressionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialCachedParameters Parameters{}; // 0x0
        TArray<UObject*> ReferencedTextures{}; // 0x150
        TArray<FMaterialFunctionInfo> FunctionInfos{}; // 0x160
        TArray<FMaterialParameterCollectionInfo> ParameterCollectionInfos{}; // 0x170
        TArray<UMaterialFunctionInterface*> DefaultLayers{}; // 0x180
        TArray<UMaterialFunctionInterface*> DefaultLayerBlends{}; // 0x190
        TArray<ULandscapeGrassType*> GrassTypes{}; // 0x1A0
        TArray<FName> DynamicParameterNames{}; // 0x1B0
        TArray<bool> QualityLevelsUsed{}; // 0x1C0
        uint8 bHasRuntimeVirtualTextureOutput : 1{}; // 0x1D0 (0x1)
        uint8 bHasSceneColor : 1{}; // 0x1D0 (0x2)
        uint8 padding_1[0x7]{}; // 0x1D1

        // Functions.
    };


}
