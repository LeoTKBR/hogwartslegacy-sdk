#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChallengeNotificationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FChallengeNotificationData& operator=(const FChallengeNotificationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ChallengeID{}; // 0x0
        FName ChallengeCategory{}; // 0x8
        int32 Completed{}; // 0x10
        int32 Total{}; // 0x14

        // Functions.
    };


}
