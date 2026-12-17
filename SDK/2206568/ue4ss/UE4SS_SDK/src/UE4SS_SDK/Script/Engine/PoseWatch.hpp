#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UEdGraphNode;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseWatch : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UEdGraphNode* Node{}; // 0x28
        FColor PoseWatchColour{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
