#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditableMesh/AttributesForEdge.hpp>
#include <UE4SS_SDK/Script/EditableMesh/AttributesForVertex.hpp>
#include <UE4SS_SDK/Script/EditableMesh/AttributesForVertexInstance.hpp>
#include <UE4SS_SDK/Script/EditableMesh/ChangeVertexInstancesForPolygon.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EInsetPolygonsMode.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EMeshModificationType.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EMeshTopologyChange.hpp>
#include <UE4SS_SDK/Script/EditableMesh/ETriangleTessellationMode.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EdgeToCreate.hpp>
#include <UE4SS_SDK/Script/EditableMesh/PolygonGroupForPolygon.hpp>
#include <UE4SS_SDK/Script/EditableMesh/PolygonGroupToCreate.hpp>
#include <UE4SS_SDK/Script/EditableMesh/PolygonToCreate.hpp>
#include <UE4SS_SDK/Script/EditableMesh/PolygonToSplit.hpp>
#include <UE4SS_SDK/Script/EditableMesh/SubdivisionLimitData.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexAttributesForPolygon.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexInstanceToCreate.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexToCreate.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexToMove.hpp>
#include <UE4SS_SDK/Script/MeshDescription/EdgeID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/TriangleID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexInstanceID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEditableMesh;
    class UEditableMeshAdapter;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x708 (unaligned: 0x708, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableMesh : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x390]{}; // 0x28
        TArray<UEditableMeshAdapter*> Adapters{}; // 0x3B8
        uint8 padding_2[0x8]{}; // 0x3C8
        int32 TextureCoordinateCount{}; // 0x3D0
        uint8 padding_3[0x148]{}; // 0x3D4
        int32 PendingCompactCounter{}; // 0x51C
        int32 SubdivisionCount{}; // 0x520
        uint8 padding_4[0x1E4]{}; // 0x524

        // Functions.
        void WeldVertices(TArray<FVertexID>& VertexIDs, FVertexID& OutNewVertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:WeldVertices", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexIDs, TArray<FVertexID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewVertexID, FVertexID, 0x10)
        }
        void TryToRemoveVertex(FVertexID VertexID, bool& bOutWasVertexRemoved, FEdgeID& OutNewEdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:TryToRemoveVertex", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutWasVertexRemoved, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeID, FEdgeID, 0x8)
        }
        void TryToRemovePolygonEdge(FEdgeID EdgeID, bool& bOutWasEdgeRemoved, FPolygonID& OutNewPolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:TryToRemovePolygonEdge", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutWasEdgeRemoved, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewPolygonID, FPolygonID, 0x8)
        }
        void TriangulatePolygons(TArray<FPolygonID>& PolygonIDs, TArray<FPolygonID>& OutNewTrianglePolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:TriangulatePolygons", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewTrianglePolygons, TArray<FPolygonID>, 0x10)
        }
        void TessellatePolygons(TArray<FPolygonID>& PolygonIDs, ETriangleTessellationMode TriangleTessellationMode, TArray<FPolygonID>& OutNewPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:TessellatePolygons", 40)
            UE_COPY_PROPERTY_CUSTOM(TriangleTessellationMode, ETriangleTessellationMode, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewPolygonIDs, TArray<FPolygonID>, 0x18)
        }
        void StartModification(EMeshModificationType MeshModificationType, EMeshTopologyChange MeshTopologyChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:StartModification", 2)
            UE_COPY_PROPERTY_CUSTOM(MeshModificationType, EMeshModificationType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MeshTopologyChange, EMeshTopologyChange, 0x1)
            UE_CALL_FUNCTION()
        }
        void SplitPolygons(TArray<FPolygonToSplit>& PolygonsToSplit, TArray<FEdgeID>& OutNewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SplitPolygons", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonsToSplit, TArray<FPolygonToSplit>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeIDs, TArray<FEdgeID>, 0x10)
        }
        void SplitPolygonalMesh(FPlane& InPlane, TArray<FPolygonID>& PolygonIDs1, TArray<FPolygonID>& PolygonIDs2, TArray<FEdgeID>& BoundaryIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SplitPolygonalMesh", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPlane, FPlane, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs1, TArray<FPolygonID>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs2, TArray<FPolygonID>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoundaryIDs, TArray<FEdgeID>, 0x30)
        }
        void SplitEdge(FEdgeID EdgeID, TArray<float>& Splits, TArray<FVertexID>& OutNewVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SplitEdge", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Splits, TArray<float>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewVertexIDs, TArray<FVertexID>, 0x18)
        }
        void SetVerticesCornerSharpness(TArray<FVertexID>& VertexIDs, TArray<float>& VerticesNewCornerSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetVerticesCornerSharpness", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexIDs, TArray<FVertexID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(VerticesNewCornerSharpness, TArray<float>, 0x10)
        }
        void SetVerticesAttributes(TArray<FAttributesForVertex>& AttributesForVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetVerticesAttributes", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributesForVertices, TArray<FAttributesForVertex>, 0x0)
        }
        void SetVertexInstancesAttributes(TArray<FAttributesForVertexInstance>& AttributesForVertexInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetVertexInstancesAttributes", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributesForVertexInstances, TArray<FAttributesForVertexInstance>, 0x0)
        }
        void SetTextureCoordinateCount(int32 NumTexCoords)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetTextureCoordinateCount", 4)
            UE_COPY_PROPERTY_CUSTOM(NumTexCoords, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubdivisionCount(int32 NewSubdivisionCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetSubdivisionCount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSubdivisionCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPolygonsVertexAttributes(TArray<FVertexAttributesForPolygon>& VertexAttributesForPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetPolygonsVertexAttributes", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexAttributesForPolygons, TArray<FVertexAttributesForPolygon>, 0x0)
        }
        void SetEdgesHardnessAutomatically(TArray<FEdgeID>& EdgeIDs, float MaxDotProductForSoftEdge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetEdgesHardnessAutomatically", 20)
            UE_COPY_PROPERTY_CUSTOM(MaxDotProductForSoftEdge, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeIDs, TArray<FEdgeID>, 0x0)
        }
        void SetEdgesHardness(TArray<FEdgeID>& EdgeIDs, TArray<bool>& EdgesNewIsHard)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetEdgesHardness", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeIDs, TArray<FEdgeID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgesNewIsHard, TArray<bool>, 0x10)
        }
        void SetEdgesCreaseSharpness(TArray<FEdgeID>& EdgeIDs, TArray<float>& EdgesNewCreaseSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetEdgesCreaseSharpness", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeIDs, TArray<FEdgeID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgesNewCreaseSharpness, TArray<float>, 0x10)
        }
        void SetEdgesAttributes(TArray<FAttributesForEdge>& AttributesForEdges)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetEdgesAttributes", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributesForEdges, TArray<FAttributesForEdge>, 0x0)
        }
        void SetAllowUndo(bool bInAllowUndo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetAllowUndo", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAllowUndo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllowSpatialDatabase(bool bInAllowSpatialDatabase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetAllowSpatialDatabase", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAllowSpatialDatabase, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllowCompact(bool bInAllowCompact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SetAllowCompact", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAllowCompact, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SearchSpatialDatabaseForPolygonsPotentiallyIntersectingPlane(FPlane& InPlane, TArray<FPolygonID>& OutPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SearchSpatialDatabaseForPolygonsPotentiallyIntersectingPlane", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPlane, FPlane, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygons, TArray<FPolygonID>, 0x10)
        }
        void SearchSpatialDatabaseForPolygonsPotentiallyIntersectingLineSegment(FVector LineSegmentStart, FVector LineSegmentEnd, TArray<FPolygonID>& OutPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SearchSpatialDatabaseForPolygonsPotentiallyIntersectingLineSegment", 40)
            UE_COPY_VECTOR(LineSegmentStart, 0x0)
            UE_COPY_VECTOR(LineSegmentEnd, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygons, TArray<FPolygonID>, 0x18)
        }
        void SearchSpatialDatabaseForPolygonsInVolume(TArray<FPlane>& Planes, TArray<FPolygonID>& OutPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:SearchSpatialDatabaseForPolygonsInVolume", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Planes, TArray<FPlane>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygons, TArray<FPolygonID>, 0x10)
        }
        UEditableMesh* RevertInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:RevertInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEditableMesh*, 0x0)
        }
        void Revert()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:Revert", 0)
            UE_CALL_FUNCTION()
        }
        void RebuildRenderMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:RebuildRenderMesh", 0)
            UE_CALL_FUNCTION()
        }
        void QuadrangulateMesh(TArray<FPolygonID>& OutNewPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:QuadrangulateMesh", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewPolygonIDs, TArray<FPolygonID>, 0x0)
        }
        void PropagateInstanceChanges()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:PropagateInstanceChanges", 0)
            UE_CALL_FUNCTION()
        }
        void MoveVertices(TArray<FVertexToMove>& VerticesToMove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:MoveVertices", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VerticesToMove, TArray<FVertexToMove>, 0x0)
        }
        static FVertexID MakeVertexID(int32 VertexIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:MakeVertexID", 8)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_COPY_PROPERTY_CUSTOM(VertexIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x4)
        }
        static FPolygonID MakePolygonID(int32 PolygonIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:MakePolygonID", 8)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_COPY_PROPERTY_CUSTOM(PolygonIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x4)
        }
        static FPolygonGroupID MakePolygonGroupID(int32 PolygonGroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:MakePolygonGroupID", 8)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_COPY_PROPERTY_CUSTOM(PolygonGroupIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x4)
        }
        static FEdgeID MakeEdgeID(int32 EdgeIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:MakeEdgeID", 8)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_COPY_PROPERTY_CUSTOM(EdgeIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x4)
        }
        bool IsValidVertex(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsValidVertex", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsValidPolygonGroup(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsValidPolygonGroup", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsValidPolygon(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsValidPolygon", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsValidEdge(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsValidEdge", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsUndoAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsUndoAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpatialDatabaseAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsSpatialDatabaseAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPreviewingSubdivisions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsPreviewingSubdivisions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOrphanedVertex(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsOrphanedVertex", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsCompactAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsCompactAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCommittedAsInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsCommittedAsInstance", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCommitted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsCommitted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeingModified()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:IsBeingModified", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FVertexID InvalidVertexID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InvalidVertexID", 4)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x0)
        }
        static FPolygonID InvalidPolygonID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InvalidPolygonID", 4)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x0)
        }
        static FPolygonGroupID InvalidPolygonGroupID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InvalidPolygonGroupID", 4)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x0)
        }
        static FEdgeID InvalidEdgeID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InvalidEdgeID", 4)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMesh")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x0)
        }
        void InsetPolygons(TArray<FPolygonID>& PolygonIDs, float InsetFixedDistance, float InsetProgressTowardCenter, EInsetPolygonsMode Mode, TArray<FPolygonID>& OutNewCenterPolygonIDs, TArray<FPolygonID>& OutNewSidePolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InsetPolygons", 64)
            UE_COPY_PROPERTY_CUSTOM(InsetFixedDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InsetProgressTowardCenter, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Mode, EInsetPolygonsMode, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewCenterPolygonIDs, TArray<FPolygonID>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewSidePolygonIDs, TArray<FPolygonID>, 0x30)
        }
        void InsertEdgeLoop(FEdgeID EdgeID, TArray<float>& Splits, TArray<FEdgeID>& OutNewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InsertEdgeLoop", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Splits, TArray<float>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeIDs, TArray<FEdgeID>, 0x18)
        }
        void InitializeAdapters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:InitializeAdapters", 0)
            UE_CALL_FUNCTION()
        }
        FEdgeID GetVertexPairEdge(FVertexID VertexID, FVertexID NextVertexID, bool& bOutEdgeWindingIsReversed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexPairEdge", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutEdgeWindingIsReversed, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0xC)
        }
        FVertexID GetVertexInstanceVertex(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexInstanceVertex", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x4)
        }
        int32 GetVertexInstanceCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexInstanceCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetVertexInstanceConnectedPolygons(FVertexInstanceID VertexInstanceID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexInstanceConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        int32 GetVertexInstanceConnectedPolygonCount(FVertexInstanceID VertexInstanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexInstanceConnectedPolygonCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FPolygonID GetVertexInstanceConnectedPolygon(FVertexInstanceID VertexInstanceID, int32 ConnectedPolygonNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexInstanceConnectedPolygon", 12)
            UE_COPY_PROPERTY_CUSTOM(ConnectedPolygonNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x8)
        }
        int32 GetVertexCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetVertexConnectedPolygons(FVertexID VertexID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        void GetVertexConnectedEdges(FVertexID VertexID, TArray<FEdgeID>& OutConnectedEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexConnectedEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        int32 GetVertexConnectedEdgeCount(FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexConnectedEdgeCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FEdgeID GetVertexConnectedEdge(FVertexID VertexID, int32 ConnectedEdgeNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexConnectedEdge", 12)
            UE_COPY_PROPERTY_CUSTOM(ConnectedEdgeNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x8)
        }
        void GetVertexAdjacentVertices(FVertexID VertexID, TArray<FVertexID>& OutAdjacentVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetVertexAdjacentVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAdjacentVertexIDs, TArray<FVertexID>, 0x8)
        }
        int32 GetTextureCoordinateCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetTextureCoordinateCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FSubdivisionLimitData GetSubdivisionLimitData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetSubdivisionLimitData", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSubdivisionLimitData, 0x0)
        }
        int32 GetSubdivisionCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetSubdivisionCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPolygonTriangulatedTriangleCount(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonTriangulatedTriangleCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FTriangleID GetPolygonTriangulatedTriangle(FPolygonID PolygonID, int32 PolygonTriangleNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonTriangulatedTriangle", 12)
            UE_COPY_PROPERTY_CUSTOM(PolygonTriangleNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTriangleID, 0x8)
        }
        void GetPolygonPerimeterVertices(FPolygonID PolygonID, TArray<FVertexID>& OutPolygonPerimeterVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterVertices", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonPerimeterVertexIDs, TArray<FVertexID>, 0x8)
        }
        void GetPolygonPerimeterVertexInstances(FPolygonID PolygonID, TArray<FVertexInstanceID>& OutPolygonPerimeterVertexInstanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterVertexInstances", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonPerimeterVertexInstanceIDs, TArray<FVertexInstanceID>, 0x8)
        }
        FVertexInstanceID GetPolygonPerimeterVertexInstance(FPolygonID PolygonID, int32 PolygonVertexNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterVertexInstance", 12)
            UE_COPY_PROPERTY_CUSTOM(PolygonVertexNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexInstanceID, 0x8)
        }
        int32 GetPolygonPerimeterVertexCount(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterVertexCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FVertexID GetPolygonPerimeterVertex(FPolygonID PolygonID, int32 PolygonVertexNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterVertex", 12)
            UE_COPY_PROPERTY_CUSTOM(PolygonVertexNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x8)
        }
        void GetPolygonPerimeterEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutPolygonPerimeterEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonPerimeterEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        int32 GetPolygonPerimeterEdgeCount(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterEdgeCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FEdgeID GetPolygonPerimeterEdge(FPolygonID PolygonID, int32 PerimeterEdgeNumber, bool& bOutEdgeWindingIsReversedForPolygon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonPerimeterEdge", 16)
            UE_COPY_PROPERTY_CUSTOM(PerimeterEdgeNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutEdgeWindingIsReversedForPolygon, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0xC)
        }
        FPolygonID GetPolygonInGroup(FPolygonGroupID PolygonGroupID, int32 PolygonNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonInGroup", 12)
            UE_COPY_PROPERTY_CUSTOM(PolygonNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x8)
        }
        int32 GetPolygonGroupCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonGroupCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPolygonCountInGroup(FPolygonGroupID PolygonGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonCountInGroup", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetPolygonCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetPolygonAdjacentPolygons(FPolygonID PolygonID, TArray<FPolygonID>& OutAdjacentPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetPolygonAdjacentPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAdjacentPolygons, TArray<FPolygonID>, 0x8)
        }
        FPolygonGroupID GetGroupForPolygon(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetGroupForPolygon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x4)
        }
        FPolygonGroupID GetFirstValidPolygonGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetFirstValidPolygonGroup", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonGroupID, 0x0)
        }
        void GetEdgeVertices(FEdgeID EdgeID, FVertexID& OutEdgeVertexID0, FVertexID& OutEdgeVertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeVertices", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeVertexID0, FVertexID, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeVertexID1, FVertexID, 0x8)
        }
        FVertexID GetEdgeVertex(FEdgeID EdgeID, int32 EdgeVertexNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeVertex", 12)
            UE_COPY_PROPERTY_CUSTOM(EdgeVertexNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVertexID, 0x8)
        }
        FEdgeID GetEdgeThatConnectsVertices(FVertexID VertexID0, FVertexID VertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeThatConnectsVertices", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEdgeID, 0x8)
        }
        void GetEdgeLoopElements(FEdgeID EdgeID, TArray<FEdgeID>& EdgeLoopIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeLoopElements", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeLoopIDs, TArray<FEdgeID>, 0x8)
        }
        int32 GetEdgeCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetEdgeConnectedPolygons(FEdgeID EdgeID, TArray<FPolygonID>& OutConnectedPolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeConnectedPolygons", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConnectedPolygonIDs, TArray<FPolygonID>, 0x8)
        }
        int32 GetEdgeConnectedPolygonCount(FEdgeID EdgeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeConnectedPolygonCount", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FPolygonID GetEdgeConnectedPolygon(FEdgeID EdgeID, int32 ConnectedPolygonNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GetEdgeConnectedPolygon", 12)
            UE_COPY_PROPERTY_CUSTOM(ConnectedPolygonNumber, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPolygonID, 0x8)
        }
        void GeneratePolygonTangentsAndNormals(TArray<FPolygonID>& PolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:GeneratePolygonTangentsAndNormals", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
        }
        void FlipPolygons(TArray<FPolygonID>& PolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:FlipPolygons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
        }
        int32 FindPolygonPerimeterVertexNumberForVertex(FPolygonID PolygonID, FVertexID VertexID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:FindPolygonPerimeterVertexNumberForVertex", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 FindPolygonPerimeterEdgeNumberForVertices(FPolygonID PolygonID, FVertexID EdgeVertexID0, FVertexID EdgeVertexID1)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:FindPolygonPerimeterEdgeNumberForVertices", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        void FindPolygonLoop(FEdgeID EdgeID, TArray<FEdgeID>& OutEdgeLoopEdgeIDs, TArray<FEdgeID>& OutFlippedEdgeIDs, TArray<FEdgeID>& OutReversedEdgeIDPathToTake, TArray<FPolygonID>& OutPolygonIDsToSplit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:FindPolygonLoop", 72)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEdgeLoopEdgeIDs, TArray<FEdgeID>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlippedEdgeIDs, TArray<FEdgeID>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutReversedEdgeIDPathToTake, TArray<FEdgeID>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPolygonIDsToSplit, TArray<FPolygonID>, 0x38)
        }
        void ExtrudePolygons(TArray<FPolygonID>& Polygons, float ExtrudeDistance, bool bKeepNeighborsTogether, TArray<FPolygonID>& OutNewExtrudedFrontPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ExtrudePolygons", 40)
            UE_COPY_PROPERTY_CUSTOM(ExtrudeDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bKeepNeighborsTogether, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Polygons, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewExtrudedFrontPolygons, TArray<FPolygonID>, 0x18)
        }
        void ExtendVertices(TArray<FVertexID>& VertexIDs, bool bOnlyExtendClosestEdge, FVector ReferencePosition, TArray<FVertexID>& OutNewExtendedVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ExtendVertices", 48)
            UE_COPY_PROPERTY_CUSTOM(bOnlyExtendClosestEdge, bool, 0x10)
            UE_COPY_VECTOR(ReferencePosition, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexIDs, TArray<FVertexID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewExtendedVertexIDs, TArray<FVertexID>, 0x20)
        }
        void ExtendEdges(TArray<FEdgeID>& EdgeIDs, bool bWeldNeighbors, TArray<FEdgeID>& OutNewExtendedEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ExtendEdges", 40)
            UE_COPY_PROPERTY_CUSTOM(bWeldNeighbors, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeIDs, TArray<FEdgeID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewExtendedEdgeIDs, TArray<FEdgeID>, 0x18)
        }
        void EndModification(bool bFromUndo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:EndModification", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUndo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DeleteVertexInstances(TArray<FVertexInstanceID>& VertexInstanceIDsToDelete, bool bDeleteOrphanedVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeleteVertexInstances", 17)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertices, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstanceIDsToDelete, TArray<FVertexInstanceID>, 0x0)
        }
        void DeleteVertexAndConnectedEdgesAndPolygons(FVertexID VertexID, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeleteVertexAndConnectedEdgesAndPolygons", 8)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedEdges, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertices, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertexInstances, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(bDeleteEmptyPolygonGroups, bool, 0x7)
            UE_CALL_FUNCTION()
        }
        void DeletePolygons(TArray<FPolygonID>& PolygonIDsToDelete, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeletePolygons", 20)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedEdges, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertices, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertexInstances, bool, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bDeleteEmptyPolygonGroups, bool, 0x13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDsToDelete, TArray<FPolygonID>, 0x0)
        }
        void DeletePolygonGroups(TArray<FPolygonGroupID>& PolygonGroupIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeletePolygonGroups", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonGroupIDs, TArray<FPolygonGroupID>, 0x0)
        }
        void DeleteOrphanVertices(TArray<FVertexID>& VertexIDsToDelete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeleteOrphanVertices", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexIDsToDelete, TArray<FVertexID>, 0x0)
        }
        void DeleteEdges(TArray<FEdgeID>& EdgeIDsToDelete, bool bDeleteOrphanedVertices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeleteEdges", 17)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertices, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgeIDsToDelete, TArray<FEdgeID>, 0x0)
        }
        void DeleteEdgeAndConnectedPolygons(FEdgeID EdgeID, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:DeleteEdgeAndConnectedPolygons", 8)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedEdges, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertices, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedVertexInstances, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(bDeleteEmptyPolygonGroups, bool, 0x7)
            UE_CALL_FUNCTION()
        }
        void CreateVertices(TArray<FVertexToCreate>& VerticesToCreate, TArray<FVertexID>& OutNewVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreateVertices", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VerticesToCreate, TArray<FVertexToCreate>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewVertexIDs, TArray<FVertexID>, 0x10)
        }
        void CreateVertexInstances(TArray<FVertexInstanceToCreate>& VertexInstancesToCreate, TArray<FVertexInstanceID>& OutNewVertexInstanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreateVertexInstances", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstancesToCreate, TArray<FVertexInstanceToCreate>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewVertexInstanceIDs, TArray<FVertexInstanceID>, 0x10)
        }
        void CreatePolygons(TArray<FPolygonToCreate>& PolygonsToCreate, TArray<FPolygonID>& OutNewPolygonIDs, TArray<FEdgeID>& OutNewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreatePolygons", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonsToCreate, TArray<FPolygonToCreate>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewPolygonIDs, TArray<FPolygonID>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeIDs, TArray<FEdgeID>, 0x20)
        }
        void CreatePolygonGroups(TArray<FPolygonGroupToCreate>& PolygonGroupsToCreate, TArray<FPolygonGroupID>& OutNewPolygonGroupIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreatePolygonGroups", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonGroupsToCreate, TArray<FPolygonGroupToCreate>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewPolygonGroupIDs, TArray<FPolygonGroupID>, 0x10)
        }
        void CreateMissingPolygonPerimeterEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutNewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreateMissingPolygonPerimeterEdges", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeIDs, TArray<FEdgeID>, 0x8)
        }
        void CreateEmptyVertexRange(int32 NumVerticesToCreate, TArray<FVertexID>& OutNewVertexIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreateEmptyVertexRange", 24)
            UE_COPY_PROPERTY_CUSTOM(NumVerticesToCreate, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewVertexIDs, TArray<FVertexID>, 0x8)
        }
        void CreateEdges(TArray<FEdgeToCreate>& EdgesToCreate, TArray<FEdgeID>& OutNewEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CreateEdges", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EdgesToCreate, TArray<FEdgeToCreate>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewEdgeIDs, TArray<FEdgeID>, 0x10)
        }
        void ComputePolygonsSharedEdges(TArray<FPolygonID>& PolygonIDs, TArray<FEdgeID>& OutSharedEdgeIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputePolygonsSharedEdges", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSharedEdgeIDs, TArray<FEdgeID>, 0x10)
        }
        FPlane ComputePolygonPlane(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputePolygonPlane", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPlane, 0x10)
        }
        FVector ComputePolygonNormal(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputePolygonNormal", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector ComputePolygonCenter(FPolygonID PolygonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputePolygonCenter", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FBoxSphereBounds ComputeBoundingBoxAndSphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputeBoundingBoxAndSphere", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBoxSphereBounds, 0x0)
        }
        FBox ComputeBoundingBox()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ComputeBoundingBox", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        UEditableMesh* CommitInstance(UPrimitiveComponent* ComponentToInstanceTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:CommitInstance", 16)
            UE_COPY_PROPERTY_CUSTOM(ComponentToInstanceTo, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEditableMesh*, 0x8)
        }
        void Commit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:Commit", 0)
            UE_CALL_FUNCTION()
        }
        void ChangePolygonsVertexInstances(TArray<FChangeVertexInstancesForPolygon>& VertexInstancesForPolygons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:ChangePolygonsVertexInstances", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexInstancesForPolygons, TArray<FChangeVertexInstancesForPolygon>, 0x0)
        }
        void BevelPolygons(TArray<FPolygonID>& PolygonIDs, float BevelFixedDistance, float BevelProgressTowardCenter, TArray<FPolygonID>& OutNewCenterPolygonIDs, TArray<FPolygonID>& OutNewSidePolygonIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:BevelPolygons", 56)
            UE_COPY_PROPERTY_CUSTOM(BevelFixedDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BevelProgressTowardCenter, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonIDs, TArray<FPolygonID>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewCenterPolygonIDs, TArray<FPolygonID>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewSidePolygonIDs, TArray<FPolygonID>, 0x28)
        }
        void AssignPolygonsToPolygonGroups(TArray<FPolygonGroupForPolygon>& PolygonGroupForPolygons, bool bDeleteOrphanedPolygonGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:AssignPolygonsToPolygonGroups", 17)
            UE_COPY_PROPERTY_CUSTOM(bDeleteOrphanedPolygonGroups, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolygonGroupForPolygons, TArray<FPolygonGroupForPolygon>, 0x0)
        }
        bool AnyChangesToUndo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMesh:AnyChangesToUndo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
