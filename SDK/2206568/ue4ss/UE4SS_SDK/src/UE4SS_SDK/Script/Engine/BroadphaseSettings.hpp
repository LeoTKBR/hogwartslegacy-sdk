#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBroadphaseSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBroadphaseSettings& operator=(const FBroadphaseSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseMBPOnClient{}; // 0x0
        bool bUseMBPOnServer{}; // 0x1
        bool bUseMBPOuterBounds{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        FBox MBPBounds{}; // 0x4
        FBox MBPOuterBounds{}; // 0x20
        uint32 MBPNumSubdivs{}; // 0x3C

        // Functions.
    };


}
