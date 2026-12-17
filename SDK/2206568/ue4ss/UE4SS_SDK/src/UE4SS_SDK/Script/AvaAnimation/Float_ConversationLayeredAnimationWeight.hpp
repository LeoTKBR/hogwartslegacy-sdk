#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationLayeredAnimationWeight.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_ConversationLayeredAnimationWeight : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        FConversationLayeredAnimationWeight WeightEntryName{}; // 0x28

        // Functions.
    };


}
