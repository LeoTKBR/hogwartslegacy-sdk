#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGeometryCacheTrack;
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<UMaterialInterface*> Materials{}; // 0x30
        TArray<UGeometryCacheTrack*> Tracks{}; // 0x40
        uint8 padding_2[0x10]{}; // 0x50
        int32 StartFrame{}; // 0x60
        int32 EndFrame{}; // 0x64
        uint64 Hash{}; // 0x68

        // Functions.
    };


}
