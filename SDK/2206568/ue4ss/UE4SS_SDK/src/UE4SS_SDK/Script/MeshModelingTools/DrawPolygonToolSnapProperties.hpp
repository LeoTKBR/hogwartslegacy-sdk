#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDrawPolygonToolSnapProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bEnableSnapping{}; // 0x60
        bool bSnapToWorldGrid{}; // 0x61
        bool bSnapToVertices{}; // 0x62
        bool bSnapToEdges{}; // 0x63
        bool bSnapToAngles{}; // 0x64
        bool bSnapToLengths{}; // 0x65
        uint8 padding_1[0x2]{}; // 0x66
        float SegmentLength{}; // 0x68
        bool bHitSceneObjects{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D
        float HitNormalOffset{}; // 0x70
        uint8 padding_3[0x4]{}; // 0x74

        // Functions.
    };


}
