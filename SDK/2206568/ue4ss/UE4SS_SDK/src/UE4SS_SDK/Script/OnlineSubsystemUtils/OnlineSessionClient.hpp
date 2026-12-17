#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineSession.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnlineSessionClient : public WSDK::UOnlineSession
    {
    public:
        // Properties.
        uint8 padding_1[0x198]{}; // 0x28
        bool bIsFromInvite{}; // 0x1C0
        bool bHandlingDisconnect{}; // 0x1C1
        uint8 padding_2[0x6]{}; // 0x1C2

        // Functions.
    };


}
