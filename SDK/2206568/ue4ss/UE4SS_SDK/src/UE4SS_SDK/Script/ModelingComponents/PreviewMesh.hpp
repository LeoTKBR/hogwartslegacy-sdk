#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class USimpleDynamicMeshComponent;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPreviewMesh : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        bool bBuildSpatialDataStructure{}; // 0x40
        bool bDrawOnTop{}; // 0x41
        uint8 padding_2[0xE]{}; // 0x42
        USimpleDynamicMeshComponent* DynamicMeshComponent{}; // 0x50
        uint8 padding_3[0x88]{}; // 0x58

        // Functions.
    };


}
