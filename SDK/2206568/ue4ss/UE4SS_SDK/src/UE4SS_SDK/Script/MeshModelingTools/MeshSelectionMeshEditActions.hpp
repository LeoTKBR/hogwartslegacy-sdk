#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSelectionToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSelectionMeshEditActions : public WSDK::UMeshSelectionToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void SeparateTriangles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionMeshEditActions:SeparateTriangles", 0)
            UE_CALL_FUNCTION()
        }
        void FlipNormals()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionMeshEditActions:FlipNormals", 0)
            UE_CALL_FUNCTION()
        }
        void DisconnectTriangles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionMeshEditActions:DisconnectTriangles", 0)
            UE_CALL_FUNCTION()
        }
        void DeleteTriangles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionMeshEditActions:DeleteTriangles", 0)
            UE_CALL_FUNCTION()
        }
        void CreatePolygroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.MeshSelectionMeshEditActions:CreatePolygroup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
