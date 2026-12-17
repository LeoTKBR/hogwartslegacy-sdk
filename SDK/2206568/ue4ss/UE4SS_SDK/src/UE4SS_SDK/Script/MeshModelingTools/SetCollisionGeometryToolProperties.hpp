#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ECollisionGeometryMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ECollisionGeometryType.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EProjectedHullAxis.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ESetCollisionGeometryInputMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USetCollisionGeometryToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        ECollisionGeometryType GeometryType{}; // 0x60
        ESetCollisionGeometryInputMode InputMode{}; // 0x64
        bool bUseWorldSpace{}; // 0x68
        bool bRemoveContained{}; // 0x69
        bool bEnableMaxCount{}; // 0x6A
        uint8 padding_1[0x1]{}; // 0x6B
        int32 MaxCount{}; // 0x6C
        float MinThickness{}; // 0x70
        bool bDetectBoxes{}; // 0x74
        bool bDetectSpheres{}; // 0x75
        bool bDetectCapsules{}; // 0x76
        bool bSimplifyHulls{}; // 0x77
        int32 HullTargetFaceCount{}; // 0x78
        bool bSimplifyPolygons{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        float HullTolerance{}; // 0x80
        EProjectedHullAxis SweepAxis{}; // 0x84
        bool bAppendToExisting{}; // 0x88
        uint8 padding_3[0x3]{}; // 0x89
        ECollisionGeometryMode SetCollisionType{}; // 0x8C

        // Functions.
    };


}
