#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditMeshPolygonsToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditMeshPolygonsToolEdgeActions : public WSDK::UEditMeshPolygonsToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void Weld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions:Weld", 0)
            UE_CALL_FUNCTION()
        }
        void Straighten()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions:Straighten", 0)
            UE_CALL_FUNCTION()
        }
        void FillHole()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolEdgeActions:FillHole", 0)
            UE_CALL_FUNCTION()
        }
    };


}
