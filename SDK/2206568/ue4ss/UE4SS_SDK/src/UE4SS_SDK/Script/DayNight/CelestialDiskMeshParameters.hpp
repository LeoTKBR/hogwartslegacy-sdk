#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCelestialDiskMeshParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FCelestialDiskMeshParameters& operator=(const FCelestialDiskMeshParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MeshSlices{}; // 0x0
        float MeshRadius{}; // 0x4
        bool bUVAsAngleRadius{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
