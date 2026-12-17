#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEarthShadow
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEarthShadow& operator=(const FEarthShadow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMeshComponent* MeshComponent{}; // 0x0
        UStaticMesh* Mesh{}; // 0x8
        float ZOffsetMeters{}; // 0x10
        float ScaleXY{}; // 0x14
        bool bZOffsetRelativeToWorldMinZ{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
