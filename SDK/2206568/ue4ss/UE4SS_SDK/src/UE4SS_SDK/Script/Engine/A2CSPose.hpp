#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/A2Pose.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FA2CSPose : public WSDK::FA2Pose
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FA2CSPose& operator=(const FA2CSPose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x10
        TArray<uint8> ComponentSpaceFlags{}; // 0x18

        // Functions.
    };


}
