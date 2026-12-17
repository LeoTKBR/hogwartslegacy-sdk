#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESimpleTopologyType.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyPointNormal.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSimpleTopologyVoxel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSimpleTopologyVoxel& operator=(const FSimpleTopologyVoxel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSimpleTopologyPointNormal Plane{}; // 0x0
        ESimpleTopologyType Type{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
