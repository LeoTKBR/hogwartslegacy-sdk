#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConjurationSurfaceMeshBuildParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConjurationSurfaceShapeComponent;

    // Super Size: 0x480
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API UConjurationSurfaceMeshComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FConjurationSurfaceMeshBuildParams BuildParams{}; // 0x480
        uint8 padding_1[0x9C]{}; // 0x494

        // Functions.
        void RemoveShapeComponent(UConjurationSurfaceShapeComponent* InShapeComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:RemoveShapeComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InShapeComponent, UConjurationSurfaceShapeComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveShape(int32 ShapeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:RemoveShape", 4)
            UE_COPY_PROPERTY_CUSTOM(ShapeID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveShape(int32 ShapeID, FTransform InNewTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:MoveShape", 64)
            UE_COPY_PROPERTY_CUSTOM(ShapeID, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InNewTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InNewTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InNewTransform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
        }
        bool DoesShapeFitBP(TArray<FVector> InVertices, FTransform InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:DoesShapeFitBP", 65)
            UE_COPY_PROPERTY_CUSTOM(InVertices, TArray<FVector>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        bool DoesShapeComponentFitBP(UConjurationSurfaceShapeComponent* InShape)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:DoesShapeComponentFitBP", 9)
            UE_COPY_PROPERTY_CUSTOM(InShape, UConjurationSurfaceShapeComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void BuildMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:BuildMesh", 0)
            UE_CALL_FUNCTION()
        }
        TArray<int32> AddShapeComponent(UConjurationSurfaceShapeComponent* InShapeComponent, FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:AddShapeComponent", 80)
            UE_COPY_PROPERTY_CUSTOM(InShapeComponent, UConjurationSurfaceShapeComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x40)
        }
        int32 AddShape(TArray<FVector> InVertices, FTransform InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshComponent:AddShape", 68)
            UE_COPY_PROPERTY_CUSTOM(InVertices, TArray<FVector>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x40)
        }
    };


}
