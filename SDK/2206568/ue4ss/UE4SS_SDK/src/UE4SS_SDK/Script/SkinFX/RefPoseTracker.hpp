#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SkinFX/LocatorTracker.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRefPoseTracker : public WSDK::FLocatorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRefPoseTracker& operator=(const FRefPoseTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform ReferenceTransform{}; // 0x10
        FName BoneName{}; // 0x40
        int32 BoneIndex{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
