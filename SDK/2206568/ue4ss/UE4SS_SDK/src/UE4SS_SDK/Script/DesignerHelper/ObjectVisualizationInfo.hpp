#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FObjectVisualizationInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FObjectVisualizationInfo& operator=(const FObjectVisualizationInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bDrawObject{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FColor ObjectActiveColor{}; // 0x4
        FColor ObjectInactiveColor{}; // 0x8

        // Functions.
    };


}
