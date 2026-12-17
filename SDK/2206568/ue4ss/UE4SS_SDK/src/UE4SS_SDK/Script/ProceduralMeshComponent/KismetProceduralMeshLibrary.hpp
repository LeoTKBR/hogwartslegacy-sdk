#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/EProcMeshSliceCapOption.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProcMeshTangent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UProceduralMeshComponent;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetProceduralMeshLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SliceProceduralMesh(UProceduralMeshComponent* InProcMesh, FVector PlanePosition, FVector PlaneNormal, bool bCreateOtherHalf, UProceduralMeshComponent*& OutOtherHalfProcMesh, EProcMeshSliceCapOption CapOption, UMaterialInterface* CapMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:SliceProceduralMesh", 64)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(InProcMesh, UProceduralMeshComponent*, 0x0)
            UE_COPY_VECTOR(PlanePosition, 0x8)
            UE_COPY_VECTOR(PlaneNormal, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bCreateOtherHalf, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(CapOption, EProcMeshSliceCapOption, 0x30)
            UE_COPY_PROPERTY_CUSTOM(CapMaterial, UMaterialInterface*, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOtherHalfProcMesh, UProceduralMeshComponent*, 0x28)
        }
        static void GetSectionFromStaticMesh(UStaticMesh* InMesh, int32 LODIndex, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:GetSectionFromStaticMesh", 96)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMesh, UStaticMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x50)
        }
        static void GetSectionFromProceduralMesh(UProceduralMeshComponent* InProcMesh, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:GetSectionFromProceduralMesh", 96)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(InProcMesh, UProceduralMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x50)
        }
        static void GenerateBoxMesh(FVector BoxRadius, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:GenerateBoxMesh", 96)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_VECTOR(BoxRadius, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x50)
        }
        static void CreateGridMeshWelded(int32 NumX, int32 NumY, TArray<int32>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, float GridSpacing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:CreateGridMeshWelded", 60)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(NumX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(GridSpacing, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x28)
        }
        static void CreateGridMeshTriangles(int32 NumX, int32 NumY, bool bWinding, TArray<int32>& Triangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:CreateGridMeshTriangles", 32)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(NumX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bWinding, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x10)
        }
        static void CreateGridMeshSplit(int32 NumX, int32 NumY, TArray<int32>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, TArray<FVector2D>& UV1s, float GridSpacing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:CreateGridMeshSplit", 76)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(NumX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(GridSpacing, float, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV1s, TArray<FVector2D>, 0x38)
        }
        static void CopyProceduralMeshFromStaticMeshComponent(UStaticMeshComponent* StaticMeshComponent, int32 LODIndex, UProceduralMeshComponent* ProcMeshComponent, bool bCreateCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:CopyProceduralMeshFromStaticMeshComponent", 25)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProcMeshComponent, UProceduralMeshComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bCreateCollision, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ConvertQuadToTriangles(TArray<int32>& Triangles, int32 Vert0, int32 Vert1, int32 Vert2, int32 Vert3)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:ConvertQuadToTriangles", 32)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_COPY_PROPERTY_CUSTOM(Vert0, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Vert1, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Vert2, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Vert3, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x0)
        }
        static void CalculateTangentsForMesh(TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector2D>& UVs, TArray<FVector>& Normals, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.KismetProceduralMeshLibrary:CalculateTangentsForMesh", 80)
            UE_SET_STATIC_SELF("/Script/ProceduralMeshComponent.Default__KismetProceduralMeshLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(UVs, TArray<FVector2D>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x40)
        }
    };


}
