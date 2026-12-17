#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditMeshPolygonsToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditMeshPolygonsToolActions_Triangles : public WSDK::UEditMeshPolygonsToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void RecalcNormals()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:RecalcNormals", 0)
            UE_CALL_FUNCTION()
        }
        void Poke()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Poke", 0)
            UE_CALL_FUNCTION()
        }
        void Outset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Outset", 0)
            UE_CALL_FUNCTION()
        }
        void Offset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Offset", 0)
            UE_CALL_FUNCTION()
        }
        void Inset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Inset", 0)
            UE_CALL_FUNCTION()
        }
        void Flip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Flip", 0)
            UE_CALL_FUNCTION()
        }
        void Extrude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Extrude", 0)
            UE_CALL_FUNCTION()
        }
        void Disconnect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:Disconnect", 0)
            UE_CALL_FUNCTION()
        }
        void DELETE()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:DELETE", 0)
            UE_CALL_FUNCTION()
        }
        void CutFaces()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolActions_Triangles:CutFaces", 0)
            UE_CALL_FUNCTION()
        }
    };


}
