#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EGroupBoundaryConstraint.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMaterialBoundaryConstraint.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshBoundaryConstraint.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshConstraintProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bPreserveSharpEdges{}; // 0x60
        EMeshBoundaryConstraint MeshBoundaryConstraint{}; // 0x61
        EGroupBoundaryConstraint GroupBoundaryConstraint{}; // 0x62
        EMaterialBoundaryConstraint MaterialBoundaryConstraint{}; // 0x63
        bool bPreventNormalFlips{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
