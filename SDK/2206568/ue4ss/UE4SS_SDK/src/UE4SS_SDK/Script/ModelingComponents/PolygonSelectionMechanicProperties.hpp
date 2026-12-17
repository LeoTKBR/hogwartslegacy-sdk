#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPolygonSelectionMechanicProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bSelectFaces{}; // 0x60
        bool bSelectEdges{}; // 0x61
        bool bSelectVertices{}; // 0x62
        bool bSelectEdgeLoops{}; // 0x63
        bool bSelectEdgeRings{}; // 0x64
        bool bPreferProjectedElement{}; // 0x65
        bool bSelectDownRay{}; // 0x66
        bool bIgnoreOcclusion{}; // 0x67

        // Functions.
    };


}
