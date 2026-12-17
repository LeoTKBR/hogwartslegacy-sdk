#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameters.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshSwappedMaterial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMeshSwappedMaterial& operator=(const FMeshSwappedMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCachedMIDParameters CachedParameters{}; // 0x0
        UMaterialInterface* OriginalMaterial{}; // 0x20
        UMaterialInstanceDynamic* SwapMID{}; // 0x28
        int16 Index{}; // 0x30
        int16 flags{}; // 0x32
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
