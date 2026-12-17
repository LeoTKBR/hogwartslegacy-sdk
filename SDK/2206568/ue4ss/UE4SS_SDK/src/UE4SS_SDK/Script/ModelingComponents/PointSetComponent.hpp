#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x4B0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointSetComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        UMaterialInterface* PointMaterial{}; // 0x4A8
        FBoxSphereBounds Bounds{}; // 0x4B0
        bool bBoundsDirty{}; // 0x4CC
        uint8 padding_1[0x43]{}; // 0x4CD

        // Functions.
    };


}
