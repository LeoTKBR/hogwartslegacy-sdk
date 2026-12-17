#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EVertexPaintAxis.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshVertexPainterKismetLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RemovePaintedVertices(UStaticMeshComponent* StaticMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshVertexPainterKismetLibrary:RemovePaintedVertices", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__MeshVertexPainterKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PaintVerticesSingleColor(UStaticMeshComponent* StaticMeshComponent, FLinearColor& FillColor, bool bConvertToSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshVertexPainterKismetLibrary:PaintVerticesSingleColor", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__MeshVertexPainterKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bConvertToSRGB, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FillColor, FLinearColor, 0x8)
        }
        static void PaintVerticesLerpAlongAxis(UStaticMeshComponent* StaticMeshComponent, FLinearColor& StartColor, FLinearColor& EndColor, EVertexPaintAxis Axis, bool bConvertToSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshVertexPainterKismetLibrary:PaintVerticesLerpAlongAxis", 42)
            UE_SET_STATIC_SELF("/Script/Engine.Default__MeshVertexPainterKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Axis, EVertexPaintAxis, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bConvertToSRGB, bool, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StartColor, FLinearColor, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(EndColor, FLinearColor, 0x18)
        }
    };


}
