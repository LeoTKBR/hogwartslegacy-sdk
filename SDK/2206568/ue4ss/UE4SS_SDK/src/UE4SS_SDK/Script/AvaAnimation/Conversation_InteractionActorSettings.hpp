#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_FinalTransformSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_InitialTransformSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversation_InteractionActorSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FConversation_InteractionActorSettings& operator=(const FConversation_InteractionActorSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool EnableInitialPositionOverride{}; // 0x0
        bool InitialPositionOverrideCheckGroundCollision{}; // 0x1
        bool InitialPositionOverrideCheckNavMesh{}; // 0x2
        bool EnableInitialPositionFromStationSockets{}; // 0x3
        bool InitialPositionFromStationSocketsCheckGroundCollision{}; // 0x4
        bool InitialPositionFromStationSocketsCheckNavMesh{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        FConversation_InitialTransformSettings InitialTransformSettings{}; // 0x8
        FConversation_FinalTransformSettings FinalTransformSettings{}; // 0x18

        // Functions.
    };


}
