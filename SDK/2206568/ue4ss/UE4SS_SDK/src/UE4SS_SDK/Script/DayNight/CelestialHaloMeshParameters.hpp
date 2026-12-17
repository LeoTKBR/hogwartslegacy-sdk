#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCelestialHaloMeshParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCelestialHaloMeshParameters& operator=(const FCelestialHaloMeshParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MeshSlices{}; // 0x0
        float MeshInnerRadius{}; // 0x4
        float MeshOuterRadius{}; // 0x8
        bool bUVAsAngleRadius{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
