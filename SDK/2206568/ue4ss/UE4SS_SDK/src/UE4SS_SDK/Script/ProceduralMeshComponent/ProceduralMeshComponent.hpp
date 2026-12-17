#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/KConvexElem.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProcMeshSection.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProcMeshTangent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBodySetup;

    // Super Size: 0x4B0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UProceduralMeshComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8
        bool bUseComplexAsSimpleCollision{}; // 0x4B0
        bool bUseAsyncCooking{}; // 0x4B1
        uint8 padding_2[0x6]{}; // 0x4B2
        UBodySetup* ProcMeshBodySetup{}; // 0x4B8
        TArray<FProcMeshSection> ProcMeshSections{}; // 0x4C0
        TArray<FKConvexElem> CollisionConvexElems{}; // 0x4D0
        FBoxSphereBounds LocalBounds{}; // 0x4E0
        uint8 padding_3[0x4]{}; // 0x4FC
        TArray<UBodySetup*> AsyncBodySetupQueue{}; // 0x500

        // Functions.
        void UpdateMeshSection_LinearColor(int32 SectionIndex, TArray<FVector>& Vertices, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FVector2D>& UV1, TArray<FVector2D>& UV2, TArray<FVector2D>& UV3, TArray<FLinearColor>& VertexColors, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:UpdateMeshSection_LinearColor", 136)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV0, TArray<FVector2D>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV1, TArray<FVector2D>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV2, TArray<FVector2D>, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV3, TArray<FVector2D>, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexColors, TArray<FLinearColor>, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x78)
        }
        void UpdateMeshSection(int32 SectionIndex, TArray<FVector>& Vertices, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FColor>& VertexColors, TArray<FProcMeshTangent>& Tangents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:UpdateMeshSection", 88)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV0, TArray<FVector2D>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexColors, TArray<FColor>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x48)
        }
        void SetMeshSectionVisible(int32 SectionIndex, bool bNewVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:SetMeshSectionVisible", 5)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNewVisibility, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsMeshSectionVisible(int32 SectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:IsMeshSectionVisible", 5)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        int32 GetNumSections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:GetNumSections", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void CreateMeshSection_LinearColor(int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FVector2D>& UV1, TArray<FVector2D>& UV2, TArray<FVector2D>& UV3, TArray<FLinearColor>& VertexColors, TArray<FProcMeshTangent>& Tangents, bool bCreateCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:CreateMeshSection_LinearColor", 153)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCreateCollision, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV0, TArray<FVector2D>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV1, TArray<FVector2D>, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV2, TArray<FVector2D>, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV3, TArray<FVector2D>, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexColors, TArray<FLinearColor>, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x88)
        }
        void CreateMeshSection(int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FColor>& VertexColors, TArray<FProcMeshTangent>& Tangents, bool bCreateCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:CreateMeshSection", 105)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCreateCollision, bool, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV0, TArray<FVector2D>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexColors, TArray<FColor>, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangents, TArray<FProcMeshTangent>, 0x58)
        }
        void ClearMeshSection(int32 SectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:ClearMeshSection", 4)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearCollisionConvexMeshes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:ClearCollisionConvexMeshes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAllMeshSections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:ClearAllMeshSections", 0)
            UE_CALL_FUNCTION()
        }
        void AddCollisionConvexMesh(TArray<FVector> ConvexVerts)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ProceduralMeshComponent.ProceduralMeshComponent:AddCollisionConvexMesh", 16)
            UE_COPY_PROPERTY_CUSTOM(ConvexVerts, TArray<FVector>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
