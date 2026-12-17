#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ECollisionGeometryMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/PhysicsBoxData.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/PhysicsCapsuleData.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/PhysicsConvexData.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/PhysicsSphereData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsObjectToolPropertySet : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        FString ObjectName{}; // 0x60
        ECollisionGeometryMode CollisionType{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        TArray<FPhysicsSphereData> Spheres{}; // 0x78
        TArray<FPhysicsBoxData> Boxes{}; // 0x88
        TArray<FPhysicsCapsuleData> Capsules{}; // 0x98
        TArray<FPhysicsConvexData> Convexes{}; // 0xA8

        // Functions.
    };


}
