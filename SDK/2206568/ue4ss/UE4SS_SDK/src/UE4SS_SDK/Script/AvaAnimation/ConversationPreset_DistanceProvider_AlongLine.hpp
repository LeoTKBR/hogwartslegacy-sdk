#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_DistanceProvider.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_DistanceProvider_AlongLine : public WSDK::UConversationPreset_DistanceProvider
    {
    public:
        // Properties.
        float StartDistance{}; // 0x30
        float StepDistance{}; // 0x34
        int32 MaxSteps{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
