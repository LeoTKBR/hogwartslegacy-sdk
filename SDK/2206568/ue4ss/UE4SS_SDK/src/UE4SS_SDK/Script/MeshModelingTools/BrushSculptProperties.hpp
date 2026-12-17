#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDynamicMeshSculptBrushType.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrushSculptProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bIsRemeshingEnabled{}; // 0x60
        EDynamicMeshSculptBrushType PrimaryBrushType{}; // 0x61
        uint8 padding_1[0x2]{}; // 0x62
        float PrimaryBrushSpeed{}; // 0x64
        bool bPreserveUVFlow{}; // 0x68
        bool bFreezeTarget{}; // 0x69
        uint8 padding_2[0x2]{}; // 0x6A
        float SmoothBrushSpeed{}; // 0x6C
        bool bDetailPreservingSmooth{}; // 0x70
        uint8 padding_3[0x7]{}; // 0x71

        // Functions.
    };


}
