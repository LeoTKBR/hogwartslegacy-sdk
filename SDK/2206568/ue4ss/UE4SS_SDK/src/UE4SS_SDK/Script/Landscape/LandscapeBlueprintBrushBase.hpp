#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UTextureRenderTarget2D;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ALandscapeBlueprintBrushBase : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void RequestLandscapeUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeBlueprintBrushBase:RequestLandscapeUpdate", 0)
            UE_CALL_FUNCTION()
        }
        UTextureRenderTarget2D* Render(bool InIsHeightmap, UTextureRenderTarget2D* InCombinedResult, FName& InWeightmapLayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeBlueprintBrushBase:Render", 32)
            UE_COPY_PROPERTY_CUSTOM(InIsHeightmap, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCombinedResult, UTextureRenderTarget2D*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWeightmapLayerName, FName, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x18)
        }
        void Initialize(FTransform& InLandscapeTransform, FIntPoint& InLandscapeSize, FIntPoint& InLandscapeRenderTargetSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeBlueprintBrushBase:Initialize", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLandscapeTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLandscapeSize, FIntPoint, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLandscapeRenderTargetSize, FIntPoint, 0x38)
        }
        void GetBlueprintRenderDependencies(TArray<UObject*>& OutStreamableAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeBlueprintBrushBase:GetBlueprintRenderDependencies", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutStreamableAssets, TArray<UObject*>, 0x0)
        }
    };


}
