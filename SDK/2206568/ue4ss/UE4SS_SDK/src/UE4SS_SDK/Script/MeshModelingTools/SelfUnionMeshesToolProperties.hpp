#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USelfUnionMeshesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bAttemptFixHoles{}; // 0x60
        bool bShowNewBoundaryEdges{}; // 0x61
        bool bTrimFlaps{}; // 0x62
        uint8 padding_1[0x5]{}; // 0x63
        double WindingNumberThreshold{}; // 0x68
        bool bOnlyUseFirstMeshMaterials{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71

        // Functions.
    };


}
