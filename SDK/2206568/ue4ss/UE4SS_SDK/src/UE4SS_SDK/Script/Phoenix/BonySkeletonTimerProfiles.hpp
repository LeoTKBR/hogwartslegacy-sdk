#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonTimerProfile.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBonySkeletonTimerProfiles
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FBonySkeletonTimerProfiles& operator=(const FBonySkeletonTimerProfiles& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBonySkeletonTimerProfile DefaultProfile{}; // 0x0
        TArray<FBonySkeletonTimerProfile> Profiles{}; // 0x58

        // Functions.
    };


}
