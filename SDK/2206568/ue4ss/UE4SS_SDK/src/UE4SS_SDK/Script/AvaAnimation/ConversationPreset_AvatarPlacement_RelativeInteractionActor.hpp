#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_AvatarPlacement.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EConversationPreset_ProximityType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConversationPreset_CheckBetweenTest;
    class UConversationPreset_DistanceProvider;
    class UConversationPreset_RelativeInteractionActorTest;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_AvatarPlacement_RelativeInteractionActor : public WSDK::UConversationPreset_AvatarPlacement
    {
    public:
        // Properties.
        TArray<UConversationPreset_DistanceProvider*> DistanceProviders{}; // 0x28
        TArray<UConversationPreset_RelativeInteractionActorTest*> TestsToPerform{}; // 0x38
        float AvatarPositionDirectionFromInteractionActor{}; // 0x48
        float AvatarRotationFromInteractionActor{}; // 0x4C
        bool CheckGroundCollision{}; // 0x50
        bool CheckNavMesh{}; // 0x51
        uint8 padding_1[0x6]{}; // 0x52
        TArray<UConversationPreset_CheckBetweenTest*> CheckBetweenTests{}; // 0x58
        bool UseMaxHeightAngleThreshold{}; // 0x68
        uint8 padding_2[0x3]{}; // 0x69
        float MaxHeightAngleThreshold{}; // 0x6C
        EConversationPreset_ProximityType FailProximity{}; // 0x70
        uint8 padding_3[0x7]{}; // 0x71

        // Functions.
    };


}
