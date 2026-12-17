#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_DistanceProvider.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_DistanceProvider_Single : public WSDK::UConversationPreset_DistanceProvider
    {
    public:
        // Properties.
        float Distance{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
