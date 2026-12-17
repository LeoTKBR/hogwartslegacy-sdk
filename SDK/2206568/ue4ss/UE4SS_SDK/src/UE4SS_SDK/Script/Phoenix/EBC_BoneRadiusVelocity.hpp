#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEBC_BoneRadiusVelocity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEBC_BoneRadiusVelocity& operator=(const FEBC_BoneRadiusVelocity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x0
        float orbitRadius{}; // 0x8
        float orbitVelocity{}; // 0xC
        float LinearVelocity{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
