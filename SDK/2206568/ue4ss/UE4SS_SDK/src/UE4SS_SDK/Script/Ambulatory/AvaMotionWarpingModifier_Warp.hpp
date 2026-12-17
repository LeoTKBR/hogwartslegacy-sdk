#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifier.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingSyncPoint.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMotionWarpRotationType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAvaMotionWarpingModifier_Warp : public WSDK::FAvaMotionWarpingModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAvaMotionWarpingModifier_Warp& operator=(const FAvaMotionWarpingModifier_Warp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SyncPointName{}; // 0x28
        bool bWarpTranslation{}; // 0x30
        bool bDisallowHorizontalStretching{}; // 0x31
        bool bDisallowHorizontalSquishing{}; // 0x32
        bool bIgnoreZAxis{}; // 0x33
        bool bWarpRotation{}; // 0x34
        EMotionWarpRotationType RotationType{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36
        float WarpRotationTimeMultiplier{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FAvaMotionWarpingSyncPoint CachedSyncPoint{}; // 0x40

        // Functions.
    };


}
