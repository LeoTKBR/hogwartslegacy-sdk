#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ESocialCombatMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerCognitionStimuliTest.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerCognitionStimuliTestAnySocialCombatMode : public WSDK::UFXAutoTriggerCognitionStimuliTest
    {
    public:
        // Properties.
        TArray<ESocialCombatMode> SocialCombatModes{}; // 0x28

        // Functions.
    };


}
