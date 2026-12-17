#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolygonDrawMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolygonOutputMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDrawPolygonToolStandardProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EDrawPolygonDrawMode PolygonType{}; // 0x60
        EDrawPolygonOutputMode OutputMode{}; // 0x61
        uint8 padding_1[0x2]{}; // 0x62
        float FeatureSizeRatio{}; // 0x64
        float ExtrudeHeight{}; // 0x68
        int32 Steps{}; // 0x6C
        bool bAllowSelfIntersections{}; // 0x70
        bool bShowGizmo{}; // 0x71
        uint8 padding_2[0x6]{}; // 0x72

        // Functions.
    };


}
