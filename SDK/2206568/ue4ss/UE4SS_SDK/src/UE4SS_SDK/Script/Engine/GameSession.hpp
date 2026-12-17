#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameSession : public WSDK::AInfo
    {
    public:
        // Properties.
        int32 MaxSpectators{}; // 0x248
        int32 MaxPlayers{}; // 0x24C
        int32 MaxPartySize{}; // 0x250
        uint8 MaxSplitscreensPerConnection{}; // 0x254
        bool bRequiresPushToTalk{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        FName SessionName{}; // 0x258

        // Functions.
    };


}
