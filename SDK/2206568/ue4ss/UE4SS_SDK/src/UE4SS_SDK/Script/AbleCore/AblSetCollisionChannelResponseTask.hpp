#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetCollisionChannelResponseTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<ECollisionChannel> m_Channel{}; // 0x70
        TEnumAsByte<ECollisionResponse> m_Response{}; // 0x71
        bool m_SetAllChannelsToResponse{}; // 0x72
        bool m_RestoreOnEnd{}; // 0x73
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
