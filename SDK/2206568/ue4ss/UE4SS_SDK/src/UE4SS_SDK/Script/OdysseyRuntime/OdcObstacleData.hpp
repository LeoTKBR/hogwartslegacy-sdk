#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcObstacleBehavior.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOdcObstacleData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FOdcObstacleData& operator=(const FOdcObstacleData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Layers{}; // 0x0
        OdcObstacleBehavior Behavior{}; // 0x4
        float Cost{}; // 0x8
        FOdcFlags BlockageFlags{}; // 0xC
        uint32 MarkupFlags{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString Name{}; // 0x18

        // Functions.
    };


}
