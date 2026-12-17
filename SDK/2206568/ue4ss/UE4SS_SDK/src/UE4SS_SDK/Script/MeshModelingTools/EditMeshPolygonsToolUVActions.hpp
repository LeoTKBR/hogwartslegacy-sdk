#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EditMeshPolygonsToolActionPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditMeshPolygonsToolUVActions : public WSDK::UEditMeshPolygonsToolActionPropertySet
    {
    public:
        // Properties.

        // Functions.
        void PlanarProjection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.EditMeshPolygonsToolUVActions:PlanarProjection", 0)
            UE_CALL_FUNCTION()
        }
    };


}
