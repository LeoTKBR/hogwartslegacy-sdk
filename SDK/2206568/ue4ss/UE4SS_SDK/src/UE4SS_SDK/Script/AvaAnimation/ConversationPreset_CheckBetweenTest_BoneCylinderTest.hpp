#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_CheckBetweenTest.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_CheckBetweenTest_BoneCylinderTest : public WSDK::UConversationPreset_CheckBetweenTest
    {
    public:
        // Properties.
        FName BoneName{}; // 0x30
        float Radius{}; // 0x38
        float TuckInMultipler{}; // 0x3C

        // Functions.
    };


}
