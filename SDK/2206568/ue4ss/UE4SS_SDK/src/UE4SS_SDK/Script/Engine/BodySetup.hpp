#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/KAggregateGeom.hpp>
#include <UE4SS_SDK/Script/Engine/WalkableSlopeOverride.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/BodySetupCore.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x38
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBodySetup : public WSDK::UBodySetupCore
    {
    public:
        // Properties.
        FKAggregateGeom AggGeom{}; // 0x38
        uint8 bAlwaysFullAnimWeight : 1{}; // 0x90 (0x1)
        uint8 bConsiderForBounds : 1{}; // 0x90 (0x2)
        uint8 bMeshCollideAll : 1{}; // 0x90 (0x4)
        uint8 bDoubleSidedGeometry : 1{}; // 0x90 (0x8)
        uint8 bGenerateNonMirroredCollision : 1{}; // 0x90 (0x10)
        uint8 bSharedCookedData : 1{}; // 0x90 (0x20)
        uint8 bGenerateMirroredCollision : 1{}; // 0x90 (0x40)
        uint8 bSupportUVsAndFaceRemap : 1{}; // 0x90 (0x80)
        uint8 padding_1[0x7]{}; // 0x91
        UPhysicalMaterial* PhysMaterial{}; // 0x98
        FWalkableSlopeOverride WalkableSlopeOverride{}; // 0xA0
        uint8 padding_2[0x78]{}; // 0xB0
        FBodyInstance DefaultInstance{}; // 0x128
        uint8 padding_3[0x8]{}; // 0x280
        FVector BuildScale3D{}; // 0x288
        uint8 padding_4[0xC]{}; // 0x294

        // Functions.
    };


}
