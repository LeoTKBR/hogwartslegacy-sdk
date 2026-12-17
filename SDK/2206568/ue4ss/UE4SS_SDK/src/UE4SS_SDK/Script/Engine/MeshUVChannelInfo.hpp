#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshUVChannelInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMeshUVChannelInfo& operator=(const FMeshUVChannelInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bInitialized{}; // 0x0
        bool bOverrideDensities{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float LocalUVDensities[4]{}; // 0x4

        // Functions.
    };


}
