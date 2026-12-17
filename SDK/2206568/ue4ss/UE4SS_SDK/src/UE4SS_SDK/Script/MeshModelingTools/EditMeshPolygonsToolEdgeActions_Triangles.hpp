#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditMeshPolygonsToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditMeshPolygonsToolEdgeActions_Triangles : public WSDK::UEditMeshPolygonsToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void Weld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions_Triangles:Weld", 0)
            UE_CALL_FUNCTION()
        }
        void Split()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions_Triangles:Split", 0)
            UE_CALL_FUNCTION()
        }
        void Flip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions_Triangles:Flip", 0)
            UE_CALL_FUNCTION()
        }
        void FillHole()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions_Triangles:FillHole", 0)
            UE_CALL_FUNCTION()
        }
        void Collapse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions_Triangles:Collapse", 0)
            UE_CALL_FUNCTION()
        }
    };


}
