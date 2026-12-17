#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalDropDownSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FTraversalDropDownSettings& operator=(const FTraversalDropDownSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnableJumpDown{}; // 0x0
        bool bEnableTeeterOnEdge{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float MinJumpDownHeight{}; // 0x4
        float MinTeeterOnEdgeHeight{}; // 0x8
        float TeeterEdgeDistance{}; // 0xC
        TEnumAsByte<ECollisionChannel> DeepWaterCollisionChannel{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11

        // Functions.
    };


}
