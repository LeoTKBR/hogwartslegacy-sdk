#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeHeightfieldCollisionComponent.hpp>

namespace WSDK
{
    // Super Size: 0x560
    // Size: 0x580 (unaligned: 0x580, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeMeshCollisionComponent : public WSDK::ULandscapeHeightfieldCollisionComponent
    {
    public:
        // Properties.
        FGuid MeshGuid{}; // 0x560
        uint8 padding_1[0x10]{}; // 0x570

        // Functions.
    };


}
