#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    class UMaterialSwap;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMaterialSwapSphereSelectionMesh
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMaterialSwapSphereSelectionMesh& operator=(const FMaterialSwapSphereSelectionMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialSwap* MaterialSwap{}; // 0x0
        double LastTouched{}; // 0x8
        FVector4 SwapSphereMaterialParameter{}; // 0x10
        bool bIsSwappable{}; // 0x20
        uint8 padding_1[0xF]{}; // 0x21

        // Functions.
    };


}
