#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/MeshDescription/MeshDescriptionBase.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexInstanceID.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x390
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticMeshDescription : public WSDK::UMeshDescriptionBase
    {
    public:
        // Properties.

        // Functions.
        void SetVertexInstanceUV(FVertexInstanceID VertexInstanceID, FVector2D UV, int32 UVIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StaticMeshDescription.StaticMeshDescription:SetVertexInstanceUV", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UV.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UV.Y, 0x4, 0x4)
            UE_COPY_PROPERTY_CUSTOM(UVIndex, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetPolygonGroupMaterialSlotName(FPolygonGroupID PolygonGroupID, FName& SlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StaticMeshDescription.StaticMeshDescription:SetPolygonGroupMaterialSlotName", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SlotName, FName, 0x4)
        }
        FVector2D GetVertexInstanceUV(FVertexInstanceID VertexInstanceID, int32 UVIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StaticMeshDescription.StaticMeshDescription:GetVertexInstanceUV", 16)
            UE_COPY_PROPERTY_CUSTOM(UVIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        void CreateCube(FVector Center, FVector HalfExtents, FPolygonGroupID PolygonGroup, FPolygonID& PolygonID_PlusX, FPolygonID& PolygonID_MinusX, FPolygonID& PolygonID_PlusY, FPolygonID& PolygonID_MinusY, FPolygonID& PolygonID_PlusZ, FPolygonID& PolygonID_MinusZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StaticMeshDescription.StaticMeshDescription:CreateCube", 52)
            UE_COPY_VECTOR(Center, 0x0)
            UE_COPY_VECTOR(HalfExtents, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_PlusX, FPolygonID, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_MinusX, FPolygonID, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_PlusY, FPolygonID, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_MinusY, FPolygonID, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_PlusZ, FPolygonID, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonID_MinusZ, FPolygonID, 0x30)
        }
    };


}
