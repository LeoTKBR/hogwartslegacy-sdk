#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MeshDescription/EdgeID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/TriangleID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexInstanceID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshDescriptionBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x368]{}; // 0x28

        // Functions.
        void SetVertexPosition(FVertexID VertexID, FVector& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:SetVertexPosition", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x4)
        }
        void SetPolygonVertexInstance(FPolygonID PolygonID, int32 PerimeterIndex, FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:SetPolygonVertexInstance", 12)
            UE_COPY_PROPERTY_CUSTOM(PerimeterIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPolygonPolygonGroup(FPolygonID PolygonID, FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:SetPolygonPolygonGroup", 8)
            UE_CALL_FUNCTION()
        }
        void ReversePolygonFacing(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReversePolygonFacing", 4)
            UE_CALL_FUNCTION()
        }
        void ReserveNewVertices(int32 NumberOfNewVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewVertices", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewVertices, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReserveNewVertexInstances(int32 NumberOfNewVertexInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewVertexInstances", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewVertexInstances, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReserveNewTriangles(int32 NumberOfNewTriangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewTriangles", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewTriangles, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReserveNewPolygons(int32 NumberOfNewPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewPolygons", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewPolygons, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReserveNewPolygonGroups(int32 NumberOfNewPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewPolygonGroups", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewPolygonGroups, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReserveNewEdges(int32 NumberOfNewEdges)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ReserveNewEdges", 4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfNewEdges, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsVertexValid(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsVertexValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsVertexOrphaned(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsVertexOrphaned", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsVertexInstanceValid(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsVertexInstanceValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsTriangleValid(FTriangleID TriangleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsTriangleValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsTrianglePartOfNgon(FTriangleID TriangleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsTrianglePartOfNgon", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsPolygonValid(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsPolygonValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsPolygonGroupValid(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsPolygonGroupValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsEmpty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEdgeValid(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsEdgeValid", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsEdgeInternalToPolygon(FEdgeID EdgeID, FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsEdgeInternalToPolygon", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsEdgeInternal(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:IsEdgeInternal", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void GetVertexVertexInstances(FVertexID VertexID, TArray<FVertexInstanceID>& OutVertexInstanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexVertexInstances", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
        }
        FVector GetVertexPosition(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexPosition", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FEdgeID GetVertexPairEdge(FVertexID VertexID0, FVertexID VertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexPairEdge", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x8)
        }
        FVertexID GetVertexInstanceVertex(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstanceVertex", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x4)
        }
        FEdgeID GetVertexInstancePairEdge(FVertexInstanceID VertexInstanceID0, FVertexInstanceID VertexInstanceID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstancePairEdge", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x8)
        }
        FVertexInstanceID GetVertexInstanceForTriangleVertex(FTriangleID TriangleID, FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstanceForTriangleVertex", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexInstanceID, 0x8)
        }
        FVertexInstanceID GetVertexInstanceForPolygonVertex(FPolygonID PolygonID, FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstanceForPolygonVertex", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexInstanceID, 0x8)
        }
        void GetVertexInstanceConnectedTriangles(FVertexInstanceID VertexInstanceID, TArray<FTriangleID>& OutConnectedTriangleIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstanceConnectedTriangles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedTriangleIDs, TArray<FTriangleID>, 0x8)
        }
        void GetVertexInstanceConnectedPolygons(FVertexInstanceID VertexInstanceID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexInstanceConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        void GetVertexConnectedTriangles(FVertexID VertexID, TArray<FTriangleID>& OutConnectedTriangleIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexConnectedTriangles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedTriangleIDs, TArray<FTriangleID>, 0x8)
        }
        void GetVertexConnectedPolygons(FVertexID VertexID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        void GetVertexConnectedEdges(FVertexID VertexID, TArray<FEdgeID>& OutEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexConnectedEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        void GetVertexAdjacentVertices(FVertexID VertexID, TArray<FVertexID>& OutAdjacentVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetVertexAdjacentVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAdjacentVertexIDs, TArray<FVertexID>, 0x8)
        }
        void GetTriangleVertices(FTriangleID TriangleID, TArray<FVertexID>& OutVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTriangleVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexIDs, TArray<FVertexID>, 0x8)
        }
        void GetTriangleVertexInstances(FTriangleID TriangleID, TArray<FVertexInstanceID>& OutVertexInstanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTriangleVertexInstances", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
        }
        FVertexInstanceID GetTriangleVertexInstance(FTriangleID TriangleID, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTriangleVertexInstance", 12)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexInstanceID, 0x8)
        }
        FPolygonGroupID GetTrianglePolygonGroup(FTriangleID TriangleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTrianglePolygonGroup", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x4)
        }
        FPolygonID GetTrianglePolygon(FTriangleID TriangleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTrianglePolygon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x4)
        }
        void GetTriangleEdges(FTriangleID TriangleID, TArray<FEdgeID>& OutEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTriangleEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        void GetTriangleAdjacentTriangles(FTriangleID TriangleID, TArray<FTriangleID>& OutTriangleIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetTriangleAdjacentTriangles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTriangleIDs, TArray<FTriangleID>, 0x8)
        }
        void GetPolygonVertices(FPolygonID PolygonID, TArray<FVertexID>& OutVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexIDs, TArray<FVertexID>, 0x8)
        }
        void GetPolygonVertexInstances(FPolygonID PolygonID, TArray<FVertexInstanceID>& OutVertexInstanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonVertexInstances", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
        }
        void GetPolygonTriangles(FPolygonID PolygonID, TArray<FTriangleID>& OutTriangleIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonTriangles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTriangleIDs, TArray<FTriangleID>, 0x8)
        }
        FPolygonGroupID GetPolygonPolygonGroup(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonPolygonGroup", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x4)
        }
        void GetPolygonPerimeterEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonPerimeterEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        void GetPolygonInternalEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonInternalEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        void GetPolygonGroupPolygons(FPolygonGroupID PolygonGroupID, TArray<FPolygonID>& OutPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonGroupPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        void GetPolygonAdjacentPolygons(FPolygonID PolygonID, TArray<FPolygonID>& OutPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetPolygonAdjacentPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        int32 GetNumVertexVertexInstances(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexVertexInstances", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumVertexInstanceConnectedTriangles(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexInstanceConnectedTriangles", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumVertexInstanceConnectedPolygons(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexInstanceConnectedPolygons", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumVertexConnectedTriangles(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexConnectedTriangles", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumVertexConnectedPolygons(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexConnectedPolygons", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumVertexConnectedEdges(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumVertexConnectedEdges", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumPolygonVertices(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumPolygonVertices", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumPolygonTriangles(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumPolygonTriangles", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumPolygonInternalEdges(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumPolygonInternalEdges", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumPolygonGroupPolygons(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumPolygonGroupPolygons", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumEdgeConnectedTriangles(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumEdgeConnectedTriangles", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumEdgeConnectedPolygons(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetNumEdgeConnectedPolygons", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void GetEdgeVertices(FEdgeID EdgeID, TArray<FVertexID>& OutVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetEdgeVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVertexIDs, TArray<FVertexID>, 0x8)
        }
        FVertexID GetEdgeVertex(FEdgeID EdgeID, int32 VertexNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetEdgeVertex", 12)
            UE_COPY_PROPERTY_CUSTOM(VertexNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x8)
        }
        void GetEdgeConnectedTriangles(FEdgeID EdgeID, TArray<FTriangleID>& OutConnectedTriangleIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetEdgeConnectedTriangles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedTriangleIDs, TArray<FTriangleID>, 0x8)
        }
        void GetEdgeConnectedPolygons(FEdgeID EdgeID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:GetEdgeConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        void Empty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:Empty", 0)
            UE_CALL_FUNCTION()
        }
        void DeleteVertexInstance(FVertexInstanceID VertexInstanceID, TArray<FVertexID>& OrphanedVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeleteVertexInstance", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedVertices, TArray<FVertexID>, 0x8)
        }
        void DeleteVertex(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeleteVertex", 4)
            UE_CALL_FUNCTION()
        }
        void DeleteTriangle(FTriangleID TriangleID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroupsPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeleteTriangle", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedEdges, TArray<FEdgeID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedVertexInstances, TArray<FVertexInstanceID>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedPolygonGroupsPtr, TArray<FPolygonGroupID>, 0x28)
        }
        void DeletePolygonGroup(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeletePolygonGroup", 4)
            UE_CALL_FUNCTION()
        }
        void DeletePolygon(FPolygonID PolygonID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeletePolygon", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedEdges, TArray<FEdgeID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedVertexInstances, TArray<FVertexInstanceID>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedPolygonGroups, TArray<FPolygonGroupID>, 0x28)
        }
        void DeleteEdge(FEdgeID EdgeID, TArray<FVertexID>& OrphanedVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:DeleteEdge", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OrphanedVertices, TArray<FVertexID>, 0x8)
        }
        void CreateVertexWithID(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateVertexWithID", 4)
            UE_CALL_FUNCTION()
        }
        void CreateVertexInstanceWithID(FVertexInstanceID VertexInstanceID, FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateVertexInstanceWithID", 8)
            UE_CALL_FUNCTION()
        }
        FVertexInstanceID CreateVertexInstance(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateVertexInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexInstanceID, 0x4)
        }
        FVertexID CreateVertex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateVertex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x0)
        }
        void CreateTriangleWithID(FTriangleID TriangleID, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateTriangleWithID", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEdgeIDs, TArray<FEdgeID>, 0x18)
        }
        FTriangleID CreateTriangle(FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateTriangle", 44)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEdgeIDs, TArray<FEdgeID>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FTriangleID, 0x28)
        }
        void CreatePolygonWithID(FPolygonID PolygonID, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreatePolygonWithID", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEdgeIDs, TArray<FEdgeID>, 0x18)
        }
        void CreatePolygonGroupWithID(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreatePolygonGroupWithID", 4)
            UE_CALL_FUNCTION()
        }
        FPolygonGroupID CreatePolygonGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreatePolygonGroup", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x0)
        }
        FPolygonID CreatePolygon(FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreatePolygon", 44)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEdgeIDs, TArray<FEdgeID>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x28)
        }
        void CreateEdgeWithID(FEdgeID EdgeID, FVertexID VertexID0, FVertexID VertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateEdgeWithID", 12)
            UE_CALL_FUNCTION()
        }
        FEdgeID CreateEdge(FVertexID VertexID0, FVertexID VertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:CreateEdge", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x8)
        }
        void ComputePolygonTriangulation(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshDescription.MeshDescriptionBase:ComputePolygonTriangulation", 4)
            UE_CALL_FUNCTION()
        }
    };


}
