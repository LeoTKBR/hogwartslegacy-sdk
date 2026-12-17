#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EGroupEdgeInsertionMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroupEdgeInsertionProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EGroupEdgeInsertionMode InsertionMode{}; // 0x60
        bool bWireframe{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        double VertexTolerance{}; // 0x68

        // Functions.
    };


}
