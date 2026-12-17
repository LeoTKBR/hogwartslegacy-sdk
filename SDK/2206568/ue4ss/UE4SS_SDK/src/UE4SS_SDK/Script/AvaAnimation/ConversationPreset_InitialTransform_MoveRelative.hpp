#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_InitialTransform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_InitialTransform_MoveRelative : public WSDK::UConversationPreset_InitialTransform
    {
    public:
        // Properties.
        float PositionDirectionAngle{}; // 0x28
        float MinDistance{}; // 0x2C
        float StepDistance{}; // 0x30
        int32 MaxSteps{}; // 0x34
        float RotationOffset{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
