#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EConversationPreset_ProximityType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_DistanceProvider : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool Enabled{}; // 0x28
        EConversationPreset_ProximityType Proximity{}; // 0x29
        bool Force{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
