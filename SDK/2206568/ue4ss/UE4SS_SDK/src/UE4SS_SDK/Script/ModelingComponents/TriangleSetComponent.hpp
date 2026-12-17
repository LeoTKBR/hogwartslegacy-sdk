#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4B0
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UTriangleSetComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        FBoxSphereBounds Bounds{}; // 0x4A8
        bool bBoundsDirty{}; // 0x4C4
        uint8 padding_1[0xCB]{}; // 0x4C5

        // Functions.
    };


}
