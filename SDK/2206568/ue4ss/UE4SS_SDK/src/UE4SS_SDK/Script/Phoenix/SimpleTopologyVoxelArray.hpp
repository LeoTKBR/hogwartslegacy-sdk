#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyVoxelIndex.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FSimpleTopologyVoxelArray
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FSimpleTopologyVoxelArray& operator=(const FSimpleTopologyVoxelArray& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSimpleTopologyParams Topology{}; // 0x0
        float InvVoxelSize{}; // 0x18
        FSimpleTopologyVoxelIndex MinVoxelIndex{}; // 0x1C
        FSimpleTopologyVoxelIndex MaxVoxelIndex{}; // 0x28
        uint8 padding_1[0x74]{}; // 0x34

        // Functions.
    };


}
