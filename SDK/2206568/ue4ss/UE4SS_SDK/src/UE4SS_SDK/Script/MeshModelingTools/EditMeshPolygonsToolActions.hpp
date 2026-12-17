#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditMeshPolygonsToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditMeshPolygonsToolActions : public WSDK::UEditMeshPolygonsToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void Retriangulate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Retriangulate", 0)
            UE_CALL_FUNCTION()
        }
        void RecalcNormals()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:RecalcNormals", 0)
            UE_CALL_FUNCTION()
        }
        void Outset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Outset", 0)
            UE_CALL_FUNCTION()
        }
        void Offset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Offset", 0)
            UE_CALL_FUNCTION()
        }
        void Merge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Merge", 0)
            UE_CALL_FUNCTION()
        }
        void Inset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Inset", 0)
            UE_CALL_FUNCTION()
        }
        void Flip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Flip", 0)
            UE_CALL_FUNCTION()
        }
        void Extrude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Extrude", 0)
            UE_CALL_FUNCTION()
        }
        void Disconnect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Disconnect", 0)
            UE_CALL_FUNCTION()
        }
        void DELETE()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:DELETE", 0)
            UE_CALL_FUNCTION()
        }
        void Decompose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:Decompose", 0)
            UE_CALL_FUNCTION()
        }
        void CutFaces()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions:CutFaces", 0)
            UE_CALL_FUNCTION()
        }
    };


}
