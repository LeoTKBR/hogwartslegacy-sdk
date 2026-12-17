#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FJoinabilitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FJoinabilitySettings& operator=(const FJoinabilitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SessionName{}; // 0x0
        bool bPublicSearchable{}; // 0x8
        bool bAllowInvites{}; // 0x9
        bool bJoinViaPresence{}; // 0xA
        bool bJoinViaPresenceFriendsOnly{}; // 0xB
        int32 MaxPlayers{}; // 0xC
        int32 MaxPartySize{}; // 0x10

        // Functions.
    };


}
